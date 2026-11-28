/*
 * XREFs of ?_EnumProgIDActions@CFTEnumAssocInfo@@IEAAJPEAGK@Z @ 0x180418F44
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x1804187E0 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumProgIDActions(CFTEnumAssocInfo *this, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r10d
  WCHAR *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  char *v12; // r9
  WCHAR v13; // dx
  LSTATUS v14; // eax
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
    v7 = v6 ? 45 - v6 : 0LL;
    if ( v6 )
    {
      v8 = 0;
      v9 = &SubKey[v7];
      v10 = 45 - v7;
      if ( 45 == v7 )
        goto LABEL_16;
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"\\shell" - (char *)v9);
      while ( v11 )
      {
        v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        if ( !--v10 )
          goto LABEL_16;
      }
      if ( !v10 )
      {
LABEL_16:
        --v9;
        v8 = -2147024774;
      }
      *v9 = 0;
      if ( v8 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey) )
      {
        v14 = RegEnumKeyExW(hKey, *((_DWORD *)this + 136), a2, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v14 )
        {
          v2 = -2147467259;
          if ( v14 == 259 )
            v2 = 1;
        }
        ++*((_DWORD *)this + 136);
        RegCloseKey(hKey);
      }
    }
  }
  return v2;
}
