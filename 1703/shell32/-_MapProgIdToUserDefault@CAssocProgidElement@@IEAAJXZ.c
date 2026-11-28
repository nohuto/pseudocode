/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066650
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180042598 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x18006679C (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098970 (--1CUserChoice@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800B94A8 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  signed int inited; // edi
  int v4; // r8d
  _QWORD *v5; // r14
  int v6; // eax
  const WCHAR *UserChoice; // rsi
  char *v8; // rdx
  int v10; // r8d
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  char v16; // [rsp+50h] [rbp-30h]
  void **v17; // [rsp+58h] [rbp-28h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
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
      v19 = 0LL;
      v17 = &CUserChoiceForUrlAssociation::`vftable';
      v18 = 0LL;
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v17, (struct CProgidArray *)&v12, 0);
      CUserChoice::~CUserChoice((CUserChoice *)&v17);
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
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v12);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(&v12);
  return (unsigned int)inited;
}
