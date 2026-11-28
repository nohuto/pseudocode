/*
 * XREFs of ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A13F0
 * Callers:
 *     SHRegCreateUSKeyW @ 0x18006A110 (SHRegCreateUSKeyW.c)
 * Callees:
 *     RegCreateKeyExW @ 0x18001BE60 (RegCreateKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180023430 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003A2D4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18003A3A8 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

__int64 __fastcall _PrivCreateRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        char a3,
        REGSAM a4,
        struct tagUSKEY *a5)
{
  int v8; // r12d
  int v9; // r14d
  unsigned int v10; // ebx
  HKEY v11; // rax
  HKEY v12; // rcx
  WCHAR *v13; // rdx
  HKEY v14; // rcx
  HKEY v15; // rax
  WCHAR *v16; // rdx
  WCHAR *v17; // r8
  HKEY v18; // rcx
  HKEY v19; // rcx
  HKEY v20; // rcx
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR SubKey[256]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a3 & 0xC;
  v9 = a3 & 3;
  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a4;
  v10 = 0;
  if ( (int)StringCchCopyW((char *)SubKey, 256LL, (char *)a1 + 32) < 0
    || (unsigned int)_PrivPathAddBackslashW((char *)SubKey)
    || (int)StringCchCatW(SubKey, 256LL, a2) < 0 )
  {
LABEL_35:
    v10 = 111;
    goto LABEL_36;
  }
  v11 = (HKEY)*((_QWORD *)a1 + 2);
  v12 = 0LL;
  phkResult = 0LL;
  if ( v11 )
  {
    v13 = a2;
  }
  else
  {
    v11 = (HKEY)*((_QWORD *)a1 + 3);
    v13 = SubKey;
  }
  v22 = (__int64)v11;
  if ( v8 )
  {
    v10 = RegCreateKeyExW(v11, v13, 0, (LPWSTR)&Class, 0, a4, 0LL, &phkResult, 0LL);
    v11 = 0LL;
  }
  else
  {
    if ( v11 == HKEY_LOCAL_MACHINE || !v11 )
      goto LABEL_14;
    v10 = RegOpenKeyExInternalW(v11, 0LL, 0, a4, &v22, 0LL);
    v11 = (HKEY)v22;
  }
  if ( v10 )
    goto LABEL_36;
  v12 = phkResult;
LABEL_14:
  *((_QWORD *)a5 + 2) = v12;
  v14 = 0LL;
  *((_QWORD *)a5 + 3) = v11;
  v15 = *(HKEY *)a1;
  phkResult = 0LL;
  if ( v15 )
  {
    v16 = a2;
  }
  else
  {
    v15 = (HKEY)*((_QWORD *)a1 + 1);
    v16 = SubKey;
  }
  v22 = (__int64)v15;
  if ( v9 )
  {
    v10 = RegCreateKeyExW(v15, v16, 0, (LPWSTR)&Class, 0, a4, 0LL, &phkResult, 0LL);
    v15 = 0LL;
  }
  else
  {
    if ( v15 == HKEY_CURRENT_USER || !v15 )
      goto LABEL_24;
    v10 = RegOpenKeyExInternalW(v15, 0LL, 0, a4, &v22, 0LL);
    v15 = (HKEY)v22;
  }
  if ( !v10 )
  {
    v14 = phkResult;
LABEL_24:
    *(_QWORD *)a5 = v14;
    *((_QWORD *)a5 + 1) = v15;
    if ( v8 && v9 )
      return v10;
    if ( *((_WORD *)a1 + 16) && (!*((_QWORD *)a1 + 2) || v8) && (!*(_QWORD *)a1 || v9) )
      v17 = SubKey;
    else
      v17 = a2;
    if ( (int)StringCchCopyW((char *)a5 + 32, 256LL, (char *)v17) >= 0 )
      return 0;
    goto LABEL_35;
  }
LABEL_36:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v18 = (HKEY)*((_QWORD *)a5 + 1);
  if ( v18 && v18 != HKEY_CURRENT_USER )
    RegCloseKey(v18);
  v19 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v19 )
    RegCloseKey(v19);
  v20 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v20 && v20 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v20);
  return v10;
}
