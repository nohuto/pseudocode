/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800D5230 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18003C2C8 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     PathIsLnk @ 0x180044A14 (PathIsLnk.c)
 *     PathIsBinaryExe @ 0x18004631C (PathIsBinaryExe.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x1800A4CE8 (--1CUserChoice@@QEAA@XZ.c)
 *     ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x1800A4ECC (-InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800D4F34 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180107B18 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z @ 0x1802ACF1C (-MergeProgIdArrays@@YA_NAEBVCProgidArray@@AEAV1@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this, __int64 a2, __int64 a3)
{
  struct IQuerySource *v4; // r8
  const unsigned __int16 *v5; // rdx
  int v6; // r9d
  int inited; // eax
  struct CProgidArray *v8; // r8
  WCHAR *UserChoice; // rbx
  char v10; // si
  const WCHAR *v11; // rcx
  bool v12; // zf
  char v13; // al
  int Error; // ebx
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  HKEY phkResult; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v19[4]; // [rsp+38h] [rbp-51h] BYREF
  char v20; // [rsp+58h] [rbp-31h]
  unsigned __int16 v21[4]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v22; // [rsp+68h] [rbp-21h]
  __int64 v23; // [rsp+70h] [rbp-19h]
  __int64 v24; // [rsp+78h] [rbp-11h]
  char v25; // [rsp+80h] [rbp-9h]
  void **v26; // [rsp+88h] [rbp-1h] BYREF
  __int128 v27; // [rsp+90h] [rbp+7h]
  __int64 v28; // [rsp+A0h] [rbp+17h]
  void **v29; // [rsp+A8h] [rbp+1Fh] BYREF
  __int128 v30; // [rsp+B0h] [rbp+27h]
  __int64 v31; // [rsp+C0h] [rbp+37h]

  if ( (*((_DWORD *)this + 48) & 0x8000) != 0 )
  {
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    else
    {
      *((_QWORD *)this + 7) = phkResult;
    }
  }
  _QuerySourceCreateFromKey(
    *((HKEY *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  v4 = (struct IQuerySource *)*((_QWORD *)this + 26);
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v6 = (*((_DWORD *)this + 48) >> 15) & 1;
  memset(v19, 0, sizeof(v19));
  v20 = 0;
  inited = CProgidArray::InitFileAssoc((CProgidArray *)v19, v5, v4, v6);
  v8 = (struct CProgidArray *)&CUserChoiceForFileAssociation::`vftable';
  UserChoice = 0LL;
  v10 = 0;
  if ( (int)(inited + 0x80000000) >= 0 && inited != -2147024894 )
    goto LABEL_17;
  v11 = (const WCHAR *)*((_QWORD *)this + 6);
  v28 = 0LL;
  v26 = &CUserChoiceForFileAssociation::`vftable';
  v27 = 0LL;
  if ( v11
    && *v11 == 46
    && ((*((_DWORD *)this + 48) & 0x8000) != 0
     || (unsigned int)PathIsLnk(v11)
     || (unsigned int)PathIsBinaryExe(*((const WCHAR **)this + 6))) )
  {
    v10 = 1;
    UserChoice = *(WCHAR **)v19[0];
    if ( !*(_QWORD *)v19[0] )
    {
      v16 = L"Unknown";
      if ( (*((_BYTE *)this + 220) & 1) != 0 )
        v16 = *(const WCHAR **)v19[0];
      UserChoice = (WCHAR *)v16;
    }
    *((_BYTE *)this + 216) = 1;
  }
  else
  {
    UserChoice = (WCHAR *)CAssocProgidElement::_GetUserChoice(
                            this,
                            (struct CUserChoice *)&v26,
                            (struct CProgidArray *)v19,
                            1);
  }
  CUserChoice::~CUserChoice((CUserChoice *)&v26);
  if ( !UserChoice || (v12 = CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) == 2, v13 = 1, v12) )
LABEL_17:
    v13 = 0;
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  if ( !v13
    && !v10
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(*((StateRepoHelpers **)this + 6), v21, v8) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)v21, (struct CProgidArray *)v19) )
  {
    v31 = 0LL;
    v29 = &CUserChoiceForFileAssociation::`vftable';
    v30 = 0LL;
    v17 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v29, (struct CProgidArray *)v19, 1);
    UserChoice = (WCHAR *)v17;
    if ( v17 )
      CompareStringOrdinal(v17, -1, L"Unknown", -1, 1);
    CUserChoice::~CUserChoice((CUserChoice *)&v29);
  }
  if ( UserChoice )
    Error = CAssocProgidElement::_InitProgid(this, (char *)UserChoice, 0);
  else
    Error = -2147023741;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v21);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v21);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v19);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)v19);
  return (unsigned int)Error;
}
