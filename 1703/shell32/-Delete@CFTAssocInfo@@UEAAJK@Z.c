/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x180416820
 * Callers:
 *     <none>
 * Callees:
 *     UserAssocSet @ 0x18001F0CC (UserAssocSet.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  int v3; // ebp
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rcx
  int v9; // r8d
  WCHAR *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  char *v13; // r9
  WCHAR v14; // cx
  LSTATUS v15; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  v3 = -2147024809;
  if ( !a2 )
  {
    v5 = *((_DWORD *)this + 274);
    if ( v5 == 2 && *((_DWORD *)this + 405) == 4 )
    {
      hkey = 0LL;
      if ( (int)StringCchCopyW((char *)SubKey, 46LL, (char *)this + 576) >= 0 )
      {
        v6 = 46LL;
        v7 = SubKey;
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
        if ( v6 )
        {
          v3 = 0;
          v8 = 46 - v6;
        }
        else
        {
          v8 = 0LL;
        }
        if ( v3 >= 0 )
        {
          v9 = 0;
          v10 = &SubKey[v8];
          v11 = 46 - v8;
          if ( 46 == v8 )
            goto LABEL_24;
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
              goto LABEL_24;
          }
          if ( !v11 )
          {
LABEL_24:
            --v10;
            v9 = -2147024774;
          }
          *v10 = 0;
          if ( v9 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
          {
            v15 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
            RegCloseKey(hkey);
            goto LABEL_30;
          }
        }
      }
    }
    else if ( v5 == 1 )
    {
      v15 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
LABEL_30:
      result = 0LL;
      if ( !v15 )
        return result;
    }
    return 2147500037LL;
  }
  if ( a2 != 0x10000000 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 274) != 1 )
    return 2147500033LL;
  UserAssocSet(0, (unsigned __int16 *)this + 288, 0LL, 0);
  return 0LL;
}
