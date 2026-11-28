/*
 * XREFs of sub_1800B3980 @ 0x1800B3980
 * Callers:
 *     sub_18004AE9C @ 0x18004AE9C (sub_18004AE9C.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_1800C4CA4 @ 0x1800C4CA4 (sub_1800C4CA4.c)
 *     sub_18020485C @ 0x18020485C (sub_18020485C.c)
 *     sub_1802C5660 @ 0x1802C5660 (sub_1802C5660.c)
 *     sub_1804B7AF0 @ 0x1804B7AF0 (sub_1804B7AF0.c)
 * Callees:
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

LONG __fastcall sub_1800B3980(__int64 a1, _QWORD *a2)
{
  int v2; // esi
  int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  wchar_t *v7; // rax
  int v8; // r9d
  wchar_t v9; // cx
  wchar_t *v10; // rax
  __int64 v11; // rdx
  WCHAR *v12; // rcx
  WCHAR v13; // ax
  LONG result; // eax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  LPVOID v17; // rax
  _BYTE v18[32]; // [rsp+0h] [rbp-308h] BYREF
  UINT32 count; // [rsp+40h] [rbp-2C8h] BYREF
  UINT32 bufferLength; // [rsp+44h] [rbp-2C4h] BYREF
  PWSTR packageFullNames; // [rsp+48h] [rbp-2C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-2B8h] BYREF
  wchar_t Str[136]; // [rsp+E0h] [rbp-228h] BYREF
  WCHAR buffer[128]; // [rsp+1F0h] [rbp-118h] BYREF

  v2 = 0;
  bufferLength = 128;
  *a2 = 0LL;
  packageFullNames = 0LL;
  v3 = 1;
  count = 1;
  if ( v18 != (_BYTE *)-80LL )
    packageFamilyName[0] = 0;
  v5 = 130LL;
  v6 = a1 - (_QWORD)Str;
  v7 = Str;
  v8 = 0;
  while ( v5 != -2147483516 )
  {
    v9 = *(wchar_t *)((char *)v7 + v6);
    if ( !v9 )
      break;
    *v7++ = v9;
    if ( !--v5 )
    {
      --v7;
      v8 = -2147024774;
      break;
    }
  }
  *v7 = 0;
  if ( v8 < 0 )
  {
    v3 = -2147024809;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v10 && v10[1] )
    {
      *v10 = 0;
      if ( v18 != (_BYTE *)-80LL )
      {
        v3 = 0;
        v11 = 65LL;
        v12 = packageFamilyName;
        while ( v11 != -2147483581 )
        {
          v13 = *(WCHAR *)((char *)v12 + (char *)Str - (char *)packageFamilyName);
          if ( !v13 )
            break;
          *v12++ = v13;
          if ( !--v11 )
          {
            --v12;
            v3 = -2147024774;
            break;
          }
        }
        *v12 = 0;
      }
    }
    else
    {
      v3 = -2147024809;
    }
  }
  if ( v3 < 0 )
    return v3;
  result = FindPackagesByPackageFamily(packageFamilyName, 0x10u, &count, &packageFullNames, &bufferLength, buffer, 0LL);
  if ( result >= 0 )
  {
    if ( count == 1 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( buffer[v15] );
      v16 = v15 + 1;
      *a2 = 0LL;
      if ( v15 + 1 < v15 )
        return -2147024362;
      *a2 = 0LL;
      if ( !is_mul_ok(v16, 2uLL) )
        return -2147024362;
      v17 = CoTaskMemAlloc(2 * v16);
      *a2 = v17;
      if ( !v17 )
        return -2147024882;
      sub_1800B3FF0(v17, v15 + 1, buffer, v15);
      return v2;
    }
    else
    {
      return -2147221165;
    }
  }
  return result;
}
