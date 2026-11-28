/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x1804164D4
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x180415D70 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR *v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  __int64 v8; // rdx
  int v9; // r10d
  WCHAR *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  char *v13; // r9
  WCHAR v14; // dx
  LSTATUS v15; // eax
  HKEY hKey; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-80h] BYREF
  WCHAR SubKey[48]; // [rsp+50h] [rbp-78h] BYREF

  v2 = 0;
  cchName = 260;
  *a2 = 0;
  hKey = 0LL;
  if ( (int)StringCchCopyW((char *)SubKey, 39LL, (char *)this + 16) >= 0 )
  {
    v5 = SubKey;
    v6 = 45LL;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v6;
    }
    while ( v6 );
    v7 = -2147024809;
    if ( v6 )
    {
      v7 = 0;
      v8 = 45 - v6;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v7 >= 0 )
    {
      v9 = 0;
      v10 = &SubKey[v8];
      v11 = 45 - v8;
      if ( 45 == v8 )
        goto LABEL_16;
      v12 = 2147483646LL;
      v13 = (char *)((char *)L"\\shell" - (char *)v10);
      while ( v12 )
      {
        v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
        if ( !v14 )
          break;
        *v10 = v14;
        --v12;
        ++v10;
        if ( !--v11 )
          goto LABEL_16;
      }
      if ( !v11 )
      {
LABEL_16:
        --v10;
        v9 = -2147024774;
      }
      *v10 = 0;
      if ( v9 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
      {
        v15 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v15 )
        {
          v2 = -2147467259;
          if ( v15 == 259 )
            v2 = 1;
        }
        ++*((_DWORD *)this + 136);
        RegCloseKey(hKey);
      }
    }
  }
  return v2;
}
