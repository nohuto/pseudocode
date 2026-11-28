/*
 * XREFs of ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4A24
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1800A4CE8 (--1CUserChoice@@QEAA@XZ.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800A4D9C (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ @ 0x1800D4C80 (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1802ABF38 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802ACF1C (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapProgIdToUserDefault(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  unsigned __int64 v2; // rbx
  __int64 v4; // r8
  int inited; // r14d
  _QWORD *v6; // r15
  int v7; // eax
  struct CProgidArray *v8; // r8
  const WCHAR *UserChoice; // rsi
  char v10; // al
  int v11; // eax
  unsigned __int64 i; // rdi
  __int64 v14; // rdi
  bool v15; // zf
  char *v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-61h]
  __int64 v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h]
  char v21; // [rsp+50h] [rbp-49h]
  unsigned __int16 v22[4]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-39h]
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int64 v25; // [rsp+70h] [rbp-29h]
  char v26; // [rsp+78h] [rbp-21h]
  void **v27; // [rsp+80h] [rbp-19h] BYREF
  __int128 v28; // [rsp+88h] [rbp-11h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  void **v30; // [rsp+A0h] [rbp+7h] BYREF
  __int128 v31; // [rsp+A8h] [rbp+Fh]
  __int64 v32; // [rsp+B8h] [rbp+1Fh]

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v2 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  inited = CProgidArray::InitUrlAssoc((CProgidArray *)&v17, v1);
  if ( inited < 0 )
    goto LABEL_16;
  v6 = (_QWORD *)((char *)this + 200);
  v7 = _QuerySourceCreateFromKey(
         *((HKEY *)this + 7),
         *((const unsigned __int16 **)this + 6),
         v4,
         (struct IQuerySource **)this + 25);
  if ( v7 == -2147024894 )
  {
    v7 = CAssocProgidElement::_HandleMissingProtocolIdentifier(this);
    if ( v7 >= 0 )
      v7 = _QuerySourceCreateFromKey(
             *((HKEY *)this + 7),
             *((const unsigned __int16 **)this + 6),
             (__int64)v8,
             (struct IQuerySource **)this + 25);
  }
  UserChoice = 0LL;
  if ( v7 >= 0 )
  {
    v27 = &CUserChoiceForUrlAssociation::`vftable';
    v29 = 0LL;
    v28 = 0LL;
    UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v27, (struct CProgidArray *)&v17, 0);
    CUserChoice::~CUserChoice((CUserChoice *)&v27);
  }
  inited = -2147023741;
  if ( !UserChoice
    || CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) == 2
    || (v15 = CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) == 2, v10 = 1, v15) )
  {
    v10 = 0;
  }
  *(_QWORD *)v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  if ( !v10
    && ((*((_BYTE *)this + 220) & 4) != 0
     || *v6
     && (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v6 + 56LL))(*v6, 0LL, L"URL Protocol") >= 0)
    && (int)StateRepoHelpers::EnumerateProgIdsForUriAssociations(*((StateRepoHelpers **)this + 6), v22, v8) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)v22, (struct CProgidArray *)&v17) )
  {
    v32 = 0LL;
    v30 = &CUserChoiceForUrlAssociation::`vftable';
    v31 = 0LL;
    UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v30, (struct CProgidArray *)&v17, 0);
    CUserChoice::~CUserChoice((CUserChoice *)&v30);
  }
  if ( UserChoice )
  {
    if ( (*((_BYTE *)this + 220) & 4) != 0
      && CompareStringOrdinal(*((LPCWCH *)this + 6), -1, UserChoice, -1, 1) == 2
      && (!*v6
       || (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(*(_QWORD *)*v6 + 56LL))(*v6, 0LL, L"URL Protocol") < 0) )
    {
      goto LABEL_14;
    }
    v16 = (char *)UserChoice;
  }
  else
  {
    v11 = *((_DWORD *)this + 55);
    if ( (v11 & 4) == 0 || (v11 & 1) != 0 )
      goto LABEL_14;
    v16 = (char *)L"Unknown";
  }
  inited = CAssocProgidElement::_InitProgid(this, v16, 0);
LABEL_14:
  for ( i = 0LL; i < v23; ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)v22 + 8 * i));
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v22);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v22);
LABEL_16:
  if ( v18 )
  {
    v14 = v17;
    do
      CoTaskMemFree(*(LPVOID *)(v14 + 8 * v2++));
    while ( v2 < v18 );
  }
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v17);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&v17);
  return (unsigned int)inited;
}
