/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180066830
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180067480 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?Find@CProgidArray@@QEBAPEBGPEBG@Z @ 0x1800131F0 (-Find@CProgidArray@@QEBAPEBGPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18001331C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18001347C (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800424C0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ??1CUserChoice@@QEAA@XZ @ 0x180098970 (--1CUserChoice@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x1800ABFB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  unsigned __int64 v1; // rdi
  __int64 result; // rax
  WCHAR **v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  struct CProgidArray *v7; // r8
  WCHAR **v8; // r13
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  WCHAR **v11; // r12
  WCHAR *v12; // rcx
  unsigned __int64 v13; // r15
  int v14; // esi
  LPWSTR *v15; // rcx
  WCHAR *v16; // rcx
  char v17; // r12
  WCHAR *v18; // rbx
  const WCHAR **v19; // rsi
  const WCHAR *v20; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v22; // r15
  const WCHAR *v23; // rbx
  __int64 v24; // rcx
  const unsigned __int16 *UserChoice; // rax
  void *v27; // rcx
  void *v28; // rcx
  char v29; // al
  unsigned int inited; // ebx
  unsigned __int64 i; // rsi
  char v32; // r15
  int v33; // r12d
  const WCHAR *v34; // rax
  __int64 v35; // rsi
  const WCHAR *v36; // rax
  GUID *bIgnoreCase; // [rsp+20h] [rbp-99h]
  WCHAR **v38; // [rsp+28h] [rbp-91h]
  unsigned __int16 *v40; // [rsp+38h] [rbp-81h]
  LPWSTR ppwsz; // [rsp+40h] [rbp-79h] BYREF
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-71h] BYREF
  LPCWSTR psz; // [rsp+50h] [rbp-69h] BYREF
  LPVOID v44; // [rsp+58h] [rbp-61h] BYREF
  __int64 v45; // [rsp+60h] [rbp-59h]
  __int64 v46; // [rsp+68h] [rbp-51h]
  __int64 v47; // [rsp+70h] [rbp-49h]
  char v48; // [rsp+78h] [rbp-41h]
  LPVOID v49; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v50; // [rsp+88h] [rbp-31h]
  __int64 v51; // [rsp+90h] [rbp-29h]
  __int64 v52; // [rsp+98h] [rbp-21h]
  char v53; // [rsp+A0h] [rbp-19h]
  void **v54; // [rsp+A8h] [rbp-11h] BYREF
  LPVOID v55[2]; // [rsp+B0h] [rbp-9h]
  LPVOID pv; // [rsp+C0h] [rbp+7h]
  void **v57; // [rsp+C8h] [rbp+Fh] BYREF
  __int128 v58; // [rsp+D0h] [rbp+17h]
  __int64 v59; // [rsp+E0h] [rbp+27h]

  v1 = 0LL;
  result = 0LL;
  if ( (*((_DWORD *)this + 48) & 0x8000) != 0 )
  {
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, (PHKEY)&ppwsz) )
    {
      *((_QWORD *)this + 7) = ppwsz;
      goto LABEL_3;
    }
    result = ResultFromKnownLastError();
  }
  if ( (int)result < 0 )
    return result;
LABEL_3:
  v4 = (WCHAR **)((char *)this + 208);
  v5 = *((_QWORD *)this + 6);
  v6 = *((_QWORD *)this + 7);
  if ( (int)QuerySourceCreateFromKey(v6, v5, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v4) < 0 )
  {
    v38 = v4;
    bIgnoreCase = &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac;
    QuerySourceCreateFromKeyEx(v6, v5, 0LL, 512LL);
  }
  v44 = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  v9 = 0LL;
  v46 = 0LL;
  v10 = 0LL;
  LODWORD(v11) = (*((_DWORD *)this + 48) & 0x8000) != 0;
  v40 = (unsigned __int16 *)*((_QWORD *)this + 6);
  v12 = *v4;
  v47 = 0LL;
  v48 = 0;
  LODWORD(psz) = (_DWORD)v11;
  ppwsz = v12;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
    v14 = -2147024362;
    goto LABEL_22;
  }
  if ( is_mul_ok(2uLL, 8uLL) )
  {
    v11 = (WCHAR **)CoTaskMemRealloc(0LL, 0x10uLL);
    if ( !v11 )
    {
      v14 = -2147024882;
      goto LABEL_22;
    }
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v13 = ((__int64 (__fastcall *)(LPMALLOC, WCHAR **))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v11);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      if ( v13 > 0x10 )
        memset_0(v11 + 2, 0, v13 - 16);
    }
    v12 = ppwsz;
    v8 = v11;
    v44 = v11;
    v14 = 0;
    LOBYTE(v11) = (_BYTE)psz;
    v10 = 2LL;
    v47 = 2LL;
  }
  else
  {
    v14 = -2147024362;
  }
  if ( v14 >= 0 )
  {
    psz = 0LL;
    if ( v12
      && (*(int (__fastcall **)(WCHAR *, _QWORD, _QWORD, LPCWSTR *, GUID *, WCHAR **))(*(_QWORD *)v12 + 32LL))(
           v12,
           0LL,
           0LL,
           &psz,
           bIgnoreCase,
           v38) >= 0 )
    {
      if ( SHStrDupW(psz, &ppwsz) < 0 )
        goto LABEL_56;
      if ( v10 )
        goto LABEL_17;
      if ( (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                  &v44,
                  1LL) >= 0 )
      {
        v9 = v45;
        v8 = (WCHAR **)v44;
LABEL_17:
        v45 = ++v9;
        v15 = &v8[v9 - 1];
        if ( v15 )
          *v15 = ppwsz;
LABEL_19:
        if ( v9 )
        {
          v14 = 0;
LABEL_21:
          v16 = (WCHAR *)psz;
          psz = 0LL;
          CoTaskMemFree(v16);
          goto LABEL_22;
        }
LABEL_56:
        v14 = -2147024894;
        goto LABEL_21;
      }
      CoTaskMemFree(ppwsz);
    }
    else
    {
      if ( (_BYTE)v11 )
        goto LABEL_56;
      CProgidArray::EnumerateCapableFileHandlers((CProgidArray *)&v44, v40);
    }
    v8 = (WCHAR **)v44;
    v9 = v45;
    goto LABEL_19;
  }
LABEL_22:
  v17 = 0;
  v18 = 0LL;
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024894 )
  {
    v19 = (const WCHAR **)this;
    pv = 0LL;
    *(_OWORD *)v55 = 0LL;
    v54 = &CUserChoiceForFileAssociation::`vftable';
    v20 = (const WCHAR *)*((_QWORD *)this + 6);
    if ( v20 && *v20 == 46 )
    {
      if ( (*((_DWORD *)this + 48) & 0x8000) == 0 )
      {
        ExtensionW = PathFindExtensionW(v20);
        if ( StrCmpICW(L".lnk", ExtensionW) )
        {
          v22 = PathFindExtensionW(*((LPCWSTR *)this + 6));
          v23 = L".exe";
          while ( lstrcmpiW(v22, v23) )
          {
            v24 = -1LL;
            while ( v23[++v24] != 0 )
              ;
            v23 += v24 + 1;
            if ( !*v23 )
              goto LABEL_32;
          }
        }
      }
      v18 = *v8;
      v17 = 1;
      if ( !*v8 )
      {
        v34 = L"Unknown";
        if ( (*((_BYTE *)this + 220) & 1) != 0 )
          v34 = *v8;
        v18 = (WCHAR *)v34;
      }
      *((_BYTE *)this + 216) = 1;
    }
    else
    {
LABEL_32:
      UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v54, (struct CProgidArray *)&v44, 1);
      v9 = v45;
      v18 = (WCHAR *)UserChoice;
      v8 = (WCHAR **)v44;
    }
    v27 = pv;
    pv = 0LL;
    CoTaskMemFree(v27);
    if ( v55[1] )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v55[1] + 16LL))(v55[1]);
    v28 = v55[0];
    v55[0] = 0LL;
    CoTaskMemFree(v28);
    if ( v18 && CompareStringOrdinal(v18, -1, L"Unknown", -1, 1) != 2 )
    {
      v29 = 1;
      goto LABEL_38;
    }
  }
  else
  {
    v19 = (const WCHAR **)this;
  }
  v29 = 0;
LABEL_38:
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0;
  if ( !v29
    && !v17
    && (int)StateRepoHelpers::EnumerateProgIdsForFileAssociations(v19[6], (const unsigned __int16 *)&v49, v7) >= 0 )
  {
    v32 = 0;
    v33 = 0;
    if ( v50 )
    {
      v35 = 0LL;
      do
      {
        if ( !CProgidArray::Find((CProgidArray *)&v44, *(const unsigned __int16 **)((char *)v49 + v35))
          && CProgidArray::FindOrAdd((CProgidArray *)&v44, *(const unsigned __int16 **)((char *)v49 + v35)) )
        {
          v32 = 1;
        }
        ++v33;
        v35 += 8LL;
      }
      while ( v33 < v50 );
      v19 = (const WCHAR **)this;
      if ( v32 )
      {
        v59 = 0LL;
        v57 = &CUserChoiceForFileAssociation::`vftable';
        v58 = 0LL;
        v36 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v57, (struct CProgidArray *)&v44, 1);
        v18 = (WCHAR *)v36;
        if ( v36 )
          CompareStringOrdinal(v36, -1, L"Unknown", -1, 1);
        CUserChoice::~CUserChoice((CUserChoice *)&v57);
      }
      v8 = (WCHAR **)v44;
      v9 = v45;
    }
  }
  if ( v18 )
    inited = CAssocProgidElement::_InitProgid((CAssocProgidElement *)v19, (char *)v18, 0);
  else
    inited = -2147023741;
  for ( i = 0LL; i < v50; ++i )
    CoTaskMemFree(*((LPVOID *)v49 + i));
  if ( v49 )
  {
    CoTaskMemFree(v49);
    v49 = 0LL;
  }
  v50 = 0LL;
  v52 = 0LL;
  if ( v9 )
  {
    do
      CoTaskMemFree(v8[v1++]);
    while ( v1 < v9 );
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return inited;
}
