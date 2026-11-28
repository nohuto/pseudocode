/*
 * XREFs of ?SetPackageInformation@OneCoreAppsFolder@@YAJPEAUIPropertyStore@@PEBG@Z @ 0x180159430
 * Callers:
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x1801589A0 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803EC730 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall OneCoreAppsFolder::SetPackageInformation(
        OneCoreAppsFolder *this,
        struct IPropertyStore *a2,
        const unsigned __int16 *a3)
{
  WCHAR *v5; // r14
  signed __int64 v6; // r8
  wchar_t *v7; // rax
  __int64 v8; // rdx
  int v9; // r9d
  wchar_t v10; // cx
  wchar_t *v11; // rax
  __int64 v12; // r9
  wchar_t *v13; // r10
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // r8
  _WORD *v17; // rcx
  __int16 v18; // ax
  signed __int64 v19; // r10
  _BYTE *v20; // rcx
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  WCHAR *v23; // rax
  char *v24; // r8
  unsigned __int64 v25; // rcx
  WCHAR *v26; // rdx
  int v27; // r10d
  WCHAR v28; // ax
  unsigned __int64 v29; // rdi
  __int64 v30; // rax
  int v31; // eax
  unsigned __int32 PackagesByPackageFamily; // eax
  __int64 v33; // rax
  int v34; // eax
  unsigned __int32 v35; // eax
  unsigned int PackageContext; // eax
  unsigned int PackagePropertyString; // eax
  int v38; // eax
  __int64 v40; // [rsp+8h] [rbp-100h] BYREF
  __int64 v41; // [rsp+38h] [rbp-D0h]
  UINT32 count; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 bufferLength; // [rsp+4Ch] [rbp-BCh] BYREF
  int v44; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR v46; // [rsp+60h] [rbp-A8h]
  PWSTR packageFullNames; // [rsp+70h] [rbp-98h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+78h] [rbp-90h] BYREF
  __int64 v49; // [rsp+80h] [rbp-88h] BYREF
  _WORD v50[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v51[144]; // [rsp+118h] [rbp+10h] BYREF
  wchar_t Str[136]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v53[528]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR buffer[128]; // [rsp+4C8h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+610h] [rbp+508h]

  v5 = 0LL;
  if ( v50 )
    v50[0] = 0;
  v6 = (char *)a2 - (char *)Str;
  v7 = Str;
  v8 = 130LL;
  v9 = 0;
  while ( v8 != -2147483516 )
  {
    v10 = *(wchar_t *)((char *)v7 + v6);
    if ( !v10 )
      break;
    *v7++ = v10;
    if ( !--v8 )
    {
      --v7;
      v9 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v9 < 0 )
  {
    v12 = 2147942487LL;
    v14 = -2147024809;
  }
  else
  {
    v11 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v11 && (v13 = v11 + 1, v11[1]) )
    {
      *v11 = 0;
      v14 = 1;
      v15 = 65LL;
      if ( !v50 )
        goto LABEL_19;
      v16 = 65LL;
      v14 = 0;
      v12 = 288LL;
      v17 = v50;
      while ( v16 != -2147483581 )
      {
        v18 = v17[144];
        if ( !v18 )
          break;
        *v17++ = v18;
        if ( !--v16 )
        {
          --v17;
          v14 = -2147024774;
          break;
        }
      }
      *v17 = 0;
      if ( v14 >= 0 )
      {
LABEL_19:
        if ( v51 )
        {
          v14 = 0;
          v19 = (char *)v13 - v51;
          v20 = v51;
          while ( v15 != -2147483581 && *(_WORD *)&v20[v19] )
          {
            v20 += 2;
            if ( !--v15 )
            {
              v14 = -2147024774;
              break;
            }
          }
        }
      }
    }
    else
    {
      v14 = -2147024809;
    }
  }
  if ( &v40 != (__int64 *)-80LL )
  {
    if ( v14 < 0 )
    {
LABEL_65:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x156,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v14,
        (int)"%ws",
        (const char *)a2);
      goto LABEL_53;
    }
    v21 = -1LL;
    do
      ++v21;
    while ( v50[v21] );
    v22 = v21 + 1;
    v5 = 0LL;
    if ( v21 + 1 >= v21 && is_mul_ok(v22, 2uLL) )
    {
      v23 = (WCHAR *)CoTaskMemAlloc(2 * v22);
      v5 = v23;
      if ( v23 )
      {
        v14 = 0;
        if ( v22 > 0x7FFFFFFF || v21 >= 0x7FFFFFFF )
        {
          if ( v21 != -1LL )
            *v23 = 0;
        }
        else
        {
          v24 = (char *)((char *)v50 - (char *)v23);
          v25 = v21 + 1;
          v26 = v23;
          v27 = 0;
          v12 = 0LL;
          while ( v25 != 1 )
          {
            v28 = *(_WORD *)&v24[(_QWORD)v26];
            if ( !v28 )
              break;
            *v26 = v28;
            ++v12;
            ++v26;
            if ( !--v25 )
              goto LABEL_58;
          }
          if ( v25 )
            goto LABEL_40;
LABEL_58:
          --v26;
          v27 = -2147024774;
          --v12;
LABEL_40:
          v29 = v22 - v12;
          *v26 = 0;
          if ( v27 >= 0 && v29 > 1 && 2 * v29 > 2 )
            memset_0(&v5[v12 + 1], 0, 2 * v29 - 2);
        }
      }
      else
      {
        v14 = -2147024882;
      }
    }
    else
    {
      v14 = -2147024362;
    }
  }
  if ( v14 < 0 )
    goto LABEL_65;
  v30 = *(_QWORD *)this;
  v46 = v5;
  LOWORD(v45) = 31;
  v31 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, __int64 *, __int64))(v30 + 48))(
          this,
          &PKEY_AppUserModel_PackageFamilyName,
          &v45,
          v12);
  v14 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v31);
  }
  else
  {
    count = 1;
    bufferLength = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(v5, &count, &packageFullNames, &bufferLength, buffer);
    if ( PackagesByPackageFamily )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x15F,
              (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
              (const char *)PackagesByPackageFamily);
    }
    else
    {
      if ( !count )
      {
LABEL_52:
        v14 = 0;
        goto LABEL_53;
      }
      if ( count == 1 )
      {
        v46 = packageFullNames;
        v33 = *(_QWORD *)this;
        LOWORD(v45) = 31;
        v34 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, __int64 *))(v33 + 48))(
                this,
                &PKEY_AppUserModel_PackageFullName,
                &v45);
        v14 = v34;
        if ( v34 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x162,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (const char *)(unsigned int)v34);
        }
        else
        {
          packageInfoReference = 0LL;
          v35 = OpenPackageInfoByFullName(packageFullNames, 0, &packageInfoReference);
          if ( v35 )
          {
            v14 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x165,
                    (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                    (const char *)v35);
          }
          else
          {
            PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v49);
            if ( PackageContext )
            {
              v14 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x167,
                      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                      (const char *)PackageContext);
            }
            else
            {
              memset_0(v53, 0, 0x208uLL);
              v44 = 260;
              PackagePropertyString = GetPackagePropertyString(v49, 10LL, &v44, v53);
              if ( PackagePropertyString )
              {
                v14 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x16A,
                        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                        (const char *)PackagePropertyString);
              }
              else
              {
                LOWORD(v45) = 31;
                v46 = (PWSTR)v53;
                v38 = (*(__int64 (__fastcall **)(OneCoreAppsFolder *, __int128 *, __int64 *))(*(_QWORD *)this + 48LL))(
                        this,
                        &PKEY_AppUserModel_PackageInstallPath,
                        &v45);
                v14 = v38;
                if ( v38 >= 0 )
                  goto LABEL_52;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x16B,
                  (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                  (const char *)(unsigned int)v38);
              }
            }
          }
        }
      }
      else
      {
        LODWORD(v41) = count;
        v14 = -2147467259;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x161,
          (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)0x80004005LL,
          (int)"%ws has %d packages",
          (const char *)v5,
          v41);
      }
    }
  }
LABEL_53:
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v14;
}
