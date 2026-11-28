/*
 * XREFs of ?FormatForDisplay@CFormatForDisplayHelper@@UEAAJW4PROPDESC_DISPLAYTYPE@@W4tagPSFORMATAS@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAPEAGPEAH@Z @ 0x180105CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureClassFlags@CFileExtension@@IEAAKHH@Z @ 0x1801040B0 (-_EnsureClassFlags@CFileExtension@@IEAAKHH@Z.c)
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x1801043C0 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18010492C (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x180104AC0 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105660 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180105690 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHGetComputerDisplayName @ 0x1802E25B0 (SHGetComputerDisplayName.c)
 */

__int64 __fastcall CFormatForDisplayHelper::FormatForDisplay(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        PROPVARIANT *propvar,
        char **a6,
        _DWORD *a7)
{
  char *v8; // r15
  __int64 v9; // r14
  int TypeName; // edi
  int v11; // eax
  const WCHAR *ExtensionW; // rax
  CachedShellState *v13; // rax
  int v14; // eax
  unsigned __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // rdx
  char *v18; // rcx
  signed __int64 v19; // r8
  __int16 v20; // ax
  __int64 v22; // rcx
  unsigned __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rax
  unsigned __int16 *v26; // rax
  int v27; // eax
  unsigned __int64 v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  char **v30; // [rsp+38h] [rbp-C8h]
  struct SHELLSTATEW v31; // [rsp+40h] [rbp-C0h] BYREF
  char *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  BSTR pbstrOut; // [rsp+78h] [rbp-88h] BYREF
  void **v36; // [rsp+80h] [rbp-80h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h]
  __int16 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+2A0h] [rbp+1A0h]
  int v41; // [rsp+2A8h] [rbp+1A8h]
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v8 = 0LL;
  v30 = a6;
  v9 = 0LL;
  *a6 = 0LL;
  TypeName = 0;
  *a7 = 1;
  v11 = *(_DWORD *)(a4 + 16);
  v29 = a3;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( v11 != 11 )
    goto LABEL_50;
  v22 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ItemType.fmtid.Data1;
  if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ItemType.fmtid.Data1 )
    v22 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ItemType.fmtid.Data4;
  if ( v22 )
  {
LABEL_50:
    if ( v11 != 5 )
      goto LABEL_3;
    v25 = *(_QWORD *)a4 - *(_QWORD *)&PKEY_ComputerName.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&PKEY_ComputerName.fmtid.Data1 )
      v25 = *(_QWORD *)(a4 + 8) - *(_QWORD *)PKEY_ComputerName.fmtid.Data4;
    if ( v25 )
    {
LABEL_3:
      *a7 = 0;
      goto LABEL_4;
    }
    v26 = (unsigned __int16 *)PropVariantToStringWithDefault(propvar, &pszPath);
    LODWORD(v28) = 260;
    TypeName = SHGetComputerDisplayName(v26, 0LL, v28);
    if ( TypeName >= 0 )
    {
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &v32,
              (__int64)psz);
      v9 = v33;
      TypeName = v27;
      v8 = v32;
    }
  }
  else
  {
    pbstrOut = 0LL;
    TypeName = PropVariantToBSTR(propvar, &pbstrOut);
    if ( TypeName >= 0 )
    {
      v36 = &CFileExtension::`vftable';
      ppwsz = 0LL;
      pv = 0LL;
      v40 = 0LL;
      v41 = -1;
      v39 = 0;
      TypeName = SHStrDupW(pbstrOut, &ppwsz);
      if ( TypeName >= 0 )
      {
        TypeName = CFileExtension::GetTypeName((CFileExtension *)&v36, psz);
        if ( TypeName >= 0 )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( psz[v23] );
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v32);
          v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (LPVOID *)&v32,
                  v23 + v33);
          v8 = v32;
          TypeName = v24;
          v9 = v33;
          if ( v24 >= 0 )
          {
            StringCchCopyNW(&v32[2 * v33], v23 + 1, (char *)psz, v23);
            v9 += v23;
            v33 = v9;
          }
        }
      }
      v36 = &CFileExtension::`vftable';
      CoTaskMemFree(ppwsz);
      CoTaskMemFree(pv);
    }
    SysFreeString(pbstrOut);
  }
  a3 = v29;
LABEL_4:
  if ( !*a7 )
  {
    *a7 = 0;
    TypeName = 0;
    if ( !a2 && (unsigned int)(a3 - 1) <= 1 )
    {
      *a7 = 1;
      TypeName = PropVariantToString(propvar, psz, 0x104u);
      if ( TypeName >= 0 )
      {
        TypeName = 0;
        ExtensionW = PathFindExtensionW(psz);
        if ( ExtensionW && *ExtensionW )
        {
          ppwsz = 0LL;
          v36 = &CFileExtension::`vftable';
          pv = 0LL;
          v40 = 0LL;
          v41 = -1;
          v39 = 0;
          TypeName = SHStrDupW(ExtensionW, &ppwsz);
          if ( TypeName >= 0 )
          {
            v29 = 0;
            AcquireSRWLockShared(&g_srwCachedShellState);
            v13 = CachedShellState::Get(&v29);
            CachedShellState::GetSetSettings(v13, &v31, 2, 0, v29);
            ReleaseSRWLockShared(&g_srwCachedShellState);
            v14 = CFileExtension::_EnsureClassFlags((CFileExtension *)&v36, 1, 0);
            if ( (v14 & 0x10000000) != 0 || (*(_BYTE *)&v31 & 2) == 0 && (v14 & 0x8000000) == 0 )
              PathRemoveExtensionW(psz);
          }
          v36 = &CFileExtension::`vftable';
          CoTaskMemFree(ppwsz);
          CoTaskMemFree(pv);
        }
        if ( TypeName < 0 )
          goto LABEL_33;
        v15 = -1LL;
        do
          ++v15;
        while ( psz[v15] );
        if ( v9 == -1 )
        {
          if ( v8 )
          {
            v9 = -1LL;
            do
              ++v9;
            while ( *(_WORD *)&v8[2 * v9] );
            v33 = v9;
          }
          else
          {
            v9 = 0LL;
            v33 = 0LL;
          }
        }
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v32,
                v15 + v9);
        v8 = v32;
        TypeName = v16;
        if ( v16 >= 0 )
        {
          v17 = v15 + 1;
          v18 = &v32[2 * v33];
          if ( v15 > 0x7FFFFFFE )
          {
            if ( v15 == -1LL )
              goto LABEL_29;
          }
          else
          {
            v19 = (char *)psz - v18;
            while ( v17 != 1 )
            {
              v20 = *(_WORD *)&v18[v19];
              if ( !v20 )
                break;
              *(_WORD *)v18 = v20;
              v18 += 2;
              if ( !--v17 )
                goto LABEL_58;
            }
            if ( v17 )
              goto LABEL_28;
LABEL_58:
            v18 -= 2;
          }
LABEL_28:
          *(_WORD *)v18 = 0;
        }
      }
    }
  }
LABEL_29:
  if ( TypeName >= 0 && *a7 )
  {
    *v30 = v8;
    return (unsigned int)TypeName;
  }
LABEL_33:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)TypeName;
}
