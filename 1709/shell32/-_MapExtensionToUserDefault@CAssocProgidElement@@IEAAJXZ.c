/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A41C0
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800A4600 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?OnExtList@@YAHPEBG0@Z @ 0x18002AB74 (-OnExtList@@YAHPEBG0@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18002D8B0 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x18002DEAC (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     PathIsLnk @ 0x1800760D0 (PathIsLnk.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x18007C8B0 (--1CUserChoice@@QEAA@XZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A46F4 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1801F6CD0 (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  int Error; // edi
  __int64 v3; // rsi
  __int64 v4; // r14
  struct IQuerySource *v5; // r8
  StateRepoHelpers *v6; // rdx
  char v7; // r9
  int inited; // eax
  struct CProgidArray *v9; // r8
  WCHAR *UserChoice; // rdi
  char v11; // si
  const WCHAR *v12; // rcx
  const WCHAR *ExtensionW; // rax
  char v14; // al
  __int64 v16; // rcx
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  HKEY phkResult; // [rsp+38h] [rbp-59h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-51h] BYREF
  char v21; // [rsp+60h] [rbp-31h]
  _QWORD v22[2]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v23; // [rsp+78h] [rbp-19h]
  char v24; // [rsp+88h] [rbp-9h]
  void **v25; // [rsp+90h] [rbp-1h] BYREF
  __int128 v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A8h] [rbp+17h]
  void **v28; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v29; // [rsp+B8h] [rbp+27h]
  __int64 v30; // [rsp+C8h] [rbp+37h]

  Error = 0;
  if ( (*((_DWORD *)this + 48) & 0x8000) == 0 )
  {
LABEL_2:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_3;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
  {
    Error = ResultFromKnownLastError(v16);
    goto LABEL_2;
  }
  *((_QWORD *)this + 7) = phkResult;
LABEL_3:
  v3 = *((_QWORD *)this + 6);
  v4 = *((_QWORD *)this + 7);
  if ( (int)QuerySourceCreateFromKey(v4, v3, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208) < 0 )
    QuerySourceCreateFromKeyEx(v4, v3, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, (char *)this + 208);
  v5 = (struct IQuerySource *)*((_QWORD *)this + 26);
  v6 = (StateRepoHelpers *)*((_QWORD *)this + 6);
  v7 = (*((_DWORD *)this + 48) & 0x8000) != 0;
  v21 = 0;
  memset(v20, 0, sizeof(v20));
  inited = CProgidArray::InitFileAssoc((CProgidArray *)v20, v6, v5, v7);
  v9 = (struct CProgidArray *)&CUserChoiceForFileAssociation::`vftable';
  UserChoice = 0LL;
  v11 = 0;
  if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
    goto LABEL_21;
  v27 = 0LL;
  v12 = (const WCHAR *)*((_QWORD *)this + 6);
  v25 = &CUserChoiceForFileAssociation::`vftable';
  v26 = 0LL;
  if ( v12
    && *v12 == 46
    && ((*((_DWORD *)this + 48) & 0x8000) != 0
     || (unsigned int)PathIsLnk(v12)
     || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), (unsigned int)OnExtList(L".exe", ExtensionW))) )
  {
    v11 = 1;
    UserChoice = **(WCHAR ***)&v20[0];
    if ( !**(_QWORD **)&v20[0] )
    {
      v17 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        v17 = **(const WCHAR ***)&v20[0];
      UserChoice = (WCHAR *)v17;
    }
    *((_BYTE *)this + 216) = 1;
  }
  else
  {
    UserChoice = (WCHAR *)CAssocProgidElement::_GetUserChoice(
                            this,
                            (struct CUserChoice *)&v25,
                            (struct CProgidArray *)v20,
                            1);
  }
  CUserChoice::~CUserChoice((CUserChoice *)&v25);
  if ( UserChoice && CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
    v14 = 1;
  else
LABEL_21:
    v14 = 0;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v24 = 0;
  v23 = 0LL;
  if ( !v14
    && !v11
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(*((const WCHAR **)this + 6), (CProgidArray *)v22, v9) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)v22, (struct CProgidArray *)v20) )
  {
    v30 = 0LL;
    v28 = &CUserChoiceForFileAssociation::`vftable';
    v29 = 0LL;
    v18 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v28, (struct CProgidArray *)v20, 1);
    UserChoice = (WCHAR *)v18;
    if ( v18 )
      CompareStringOrdinal(v18, -1, L"Unknown", -1, 1);
    CUserChoice::~CUserChoice((CUserChoice *)&v28);
  }
  if ( UserChoice )
    Error = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0);
  else
    Error = -2147023741;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v22);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v22);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v20);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v20);
  return (unsigned int)Error;
}
