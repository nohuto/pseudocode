/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A4078
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18002DC04 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x18007C8B0 (--1CUserChoice@@QEAA@XZ.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x18009FDE0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800A3FE8 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  int inited; // edi
  __int64 v4; // r8
  _QWORD *v5; // r14
  int v6; // eax
  const WCHAR *UserChoice; // rsi
  char *v8; // rdx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-48h]
  __int128 v14; // [rsp+40h] [rbp-40h]
  char v15; // [rsp+50h] [rbp-30h]
  void **v16; // [rsp+58h] [rbp-28h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+70h] [rbp-10h]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v12, v1);
  if ( inited >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 200);
    v6 = _QuerySourceCreateFromKey(
           *((HKEY *)this + 7),
           *((const unsigned __int16 **)this + 6),
           v4,
           (struct IQuerySource **)this + 25);
    if ( v6 == -2147024894 )
    {
      v6 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
      if ( v6 >= 0 )
        v6 = _QuerySourceCreateFromKey(
               *((HKEY *)this + 7),
               *((const unsigned __int16 **)this + 6),
               v10,
               (struct IQuerySource **)this + 25);
    }
    UserChoice = 0LL;
    if ( v6 >= 0 || v13 > 1 )
    {
      v18 = 0LL;
      v16 = &CUserChoiceForUrlAssociation::`vftable';
      v17 = 0LL;
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v16, (struct CProgidArray *)&v12, 0);
      CUserChoice::~CUserChoice((CUserChoice *)&v16);
    }
    inited = -2147023741;
    if ( UserChoice )
    {
      if ( (*((_BYTE *)this + 220) & 4) == 0
        || CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) != 2
        || *v5
        && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v5 + 56LL))(*v5, 0LL, L"URL Protocol") >= 0 )
      {
        v8 = (char *)UserChoice;
LABEL_8:
        inited = CAssocProgidElement::_InitProgid(this, v8, 0);
      }
    }
    else
    {
      v11 = *((_DWORD *)this + 55);
      if ( (v11 & 4) != 0 && (v11 & 1) == 0 )
      {
        v8 = (char *)L"Unknown";
        goto LABEL_8;
      }
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v12);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v12);
  return (unsigned int)inited;
}
