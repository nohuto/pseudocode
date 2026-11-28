/*
 * XREFs of sub_1800E0090 @ 0x1800E0090
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 *     sub_1802CF654 @ 0x1802CF654 (sub_1802CF654.c)
 */

__int64 __fastcall sub_1800E0090(__int64 *a1, __int64 a2)
{
  WCHAR *v4; // r14
  __int64 v5; // r8
  wchar_t *v6; // rax
  __int64 v7; // rdx
  int v8; // r9d
  wchar_t v9; // cx
  wchar_t *v10; // rax
  __int64 v11; // r9
  wchar_t *v12; // r10
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // r8
  _WORD *v16; // rcx
  __int16 v17; // ax
  signed __int64 v18; // r10
  _BYTE *v19; // rcx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  WCHAR *v22; // rax
  char *v23; // r8
  unsigned __int64 v24; // rcx
  WCHAR *v25; // rdx
  int v26; // r10d
  WCHAR v27; // ax
  unsigned __int64 v28; // rdi
  __int64 v29; // rax
  int v30; // eax
  unsigned __int32 PackagesByPackageFamily; // eax
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // eax
  unsigned __int32 v35; // eax
  __int64 v36; // r8
  unsigned int PackageContext; // eax
  __int64 v38; // r8
  unsigned int PackagePropertyString; // eax
  __int64 v40; // r8
  int v41; // eax
  UINT32 count; // [rsp+48h] [rbp-C0h] BYREF
  int v44; // [rsp+4Ch] [rbp-BCh] BYREF
  UINT32 bufferLength; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  PWSTR v47; // [rsp+60h] [rbp-A8h]
  PWSTR packageFullNames; // [rsp+70h] [rbp-98h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+78h] [rbp-90h] BYREF
  __int64 v50; // [rsp+80h] [rbp-88h] BYREF
  _WORD v51[72]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v52[144]; // [rsp+118h] [rbp+10h] BYREF
  wchar_t Str[136]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v54[528]; // [rsp+2B8h] [rbp+1B0h] BYREF
  WCHAR buffer[128]; // [rsp+4C8h] [rbp+3C0h] BYREF
  void *retaddr; // [rsp+610h] [rbp+508h]

  v4 = 0LL;
  if ( v51 )
    v51[0] = 0;
  v5 = a2 - (_QWORD)Str;
  v6 = Str;
  v7 = 130LL;
  v8 = 0;
  while ( v7 != -2147483516 )
  {
    v9 = *(wchar_t *)((char *)v6 + v5);
    if ( !v9 )
      break;
    *v6++ = v9;
    if ( !--v7 )
    {
      --v6;
      v8 = -2147024774;
      break;
    }
  }
  *v6 = 0;
  if ( v8 < 0 )
  {
    v11 = 2147942487LL;
    v13 = -2147024809;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v10 && (v12 = v10 + 1, v10[1]) )
    {
      *v10 = 0;
      v13 = 1;
      v14 = 65LL;
      if ( !v51 )
        goto LABEL_19;
      v15 = 65LL;
      v13 = 0;
      v11 = 288LL;
      v16 = v51;
      while ( v15 != -2147483581 )
      {
        v17 = v16[144];
        if ( !v17 )
          break;
        *v16++ = v17;
        if ( !--v15 )
        {
          --v16;
          v13 = -2147024774;
          break;
        }
      }
      *v16 = 0;
      if ( v13 >= 0 )
      {
LABEL_19:
        if ( v52 )
        {
          v13 = 0;
          v18 = (char *)v12 - v52;
          v19 = v52;
          while ( v14 != -2147483581 && *(_WORD *)&v19[v18] )
          {
            v19 += 2;
            if ( !--v14 )
            {
              v13 = -2147024774;
              break;
            }
          }
        }
      }
    }
    else
    {
      v13 = -2147024809;
    }
  }
  if ( &v46 )
  {
    if ( v13 < 0 )
    {
LABEL_65:
      sub_1802CF618(
        retaddr,
        281LL,
        "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (unsigned int)v13,
        "%ws",
        a2);
      goto LABEL_53;
    }
    v20 = -1LL;
    do
      ++v20;
    while ( v51[v20] );
    v21 = v20 + 1;
    v4 = 0LL;
    if ( v20 + 1 >= v20 && is_mul_ok(v21, 2uLL) )
    {
      v22 = (WCHAR *)CoTaskMemAlloc(2 * v21);
      v4 = v22;
      if ( v22 )
      {
        v13 = 0;
        if ( v21 > 0x7FFFFFFF || v20 >= 0x7FFFFFFF )
        {
          if ( v20 != -1LL )
            *v22 = 0;
        }
        else
        {
          v23 = (char *)((char *)v51 - (char *)v22);
          v24 = v20 + 1;
          v25 = v22;
          v26 = 0;
          v11 = 0LL;
          while ( v24 != 1 )
          {
            v27 = *(_WORD *)&v23[(_QWORD)v25];
            if ( !v27 )
              break;
            *v25 = v27;
            ++v11;
            ++v25;
            if ( !--v24 )
              goto LABEL_58;
          }
          if ( v24 )
            goto LABEL_40;
LABEL_58:
          --v25;
          v26 = -2147024774;
          --v11;
LABEL_40:
          v28 = v21 - v11;
          *v25 = 0;
          if ( v26 >= 0 && v28 > 1 && 2 * v28 > 2 )
            memset(&v4[v11 + 1], 0, 2 * v28 - 2);
        }
      }
      else
      {
        v13 = -2147024882;
      }
    }
    else
    {
      v13 = -2147024362;
    }
  }
  if ( v13 < 0 )
    goto LABEL_65;
  v29 = *a1;
  LOWORD(v46) = 31;
  v47 = v4;
  v30 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *, __int64))(v29 + 48))(
          a1,
          &xmmword_1805F5DD8,
          &v46,
          v11);
  v13 = v30;
  if ( v30 < 0 )
  {
    sub_1800E45D0(retaddr, 282LL, "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp", (unsigned int)v30);
  }
  else
  {
    count = 1;
    bufferLength = 128;
    PackagesByPackageFamily = GetPackagesByPackageFamily(v4, &count, &packageFullNames, &bufferLength, buffer);
    if ( PackagesByPackageFamily )
    {
      v13 = sub_1802CF654(retaddr, 290LL, v32, PackagesByPackageFamily);
    }
    else
    {
      if ( !count )
      {
LABEL_52:
        v13 = 0;
        goto LABEL_53;
      }
      if ( count == 1 )
      {
        v47 = packageFullNames;
        v33 = *a1;
        LOWORD(v46) = 31;
        v34 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v33 + 48))(a1, &xmmword_1805F5DC0, &v46);
        v13 = v34;
        if ( v34 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            293LL,
            "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
            (unsigned int)v34);
        }
        else
        {
          packageInfoReference = 0LL;
          v35 = OpenPackageInfoByFullName(packageFullNames, 0, &packageInfoReference);
          if ( v35 )
          {
            v13 = sub_1802CF654(retaddr, 296LL, v36, v35);
          }
          else
          {
            PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v50);
            if ( PackageContext )
            {
              v13 = sub_1802CF654(retaddr, 298LL, v38, PackageContext);
            }
            else
            {
              memset(v54, 0, 0x208uLL);
              v44 = 260;
              PackagePropertyString = GetPackagePropertyString(v50, 10LL, &v44, v54);
              if ( PackagePropertyString )
              {
                v13 = sub_1802CF654(retaddr, 301LL, v40, PackagePropertyString);
              }
              else
              {
                LOWORD(v46) = 31;
                v47 = (PWSTR)v54;
                v41 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(*a1 + 48))(
                        a1,
                        &xmmword_1805F5DA8,
                        &v46);
                v13 = v41;
                if ( v41 >= 0 )
                  goto LABEL_52;
                sub_1800E45D0(
                  retaddr,
                  302LL,
                  "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
                  (unsigned int)v41);
              }
            }
          }
        }
      }
      else
      {
        v13 = -2147467259;
        sub_1802CF618(
          retaddr,
          292LL,
          "shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          2147500037LL,
          "%ws has %d packages",
          v4,
          count);
      }
    }
  }
LABEL_53:
  if ( v4 )
    CoTaskMemFree(v4);
  return (unsigned int)v13;
}
