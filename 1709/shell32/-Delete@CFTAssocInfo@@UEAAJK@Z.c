/*
 * XREFs of ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x180419290
 * Callers:
 *     <none>
 * Callees:
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::Delete(CFTAssocInfo *this, int a2)
{
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rcx
  int v8; // r8d
  WCHAR *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  char *v12; // r9
  WCHAR v13; // cx
  LSTATUS v14; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  if ( !a2 )
  {
    v4 = *((_DWORD *)this + 274);
    if ( v4 == 2 )
    {
      if ( *((_DWORD *)this + 405) == 4 )
      {
        hkey = 0LL;
        if ( (int)StringCchCopyW((char *)SubKey, 46LL, (char *)this + 576) >= 0 )
        {
          v5 = 46LL;
          v6 = SubKey;
          do
          {
            if ( !*v6 )
              break;
            ++v6;
            --v5;
          }
          while ( v5 );
          v7 = v5 ? 46 - v5 : 0LL;
          if ( v5 )
          {
            v8 = 0;
            v9 = &SubKey[v7];
            v10 = 46 - v7;
            if ( 46 == v7 )
              goto LABEL_24;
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
                goto LABEL_24;
            }
            if ( !v10 )
            {
LABEL_24:
              --v9;
              v8 = -2147024774;
            }
            *v9 = 0;
            if ( v8 >= 0 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
            {
              v14 = SHDeleteKeyW(hkey, (LPCWSTR)this + 550);
              RegCloseKey(hkey);
              goto LABEL_30;
            }
          }
        }
      }
    }
    else if ( v4 == 1 )
    {
      v14 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)this + 288);
LABEL_30:
      result = 0LL;
      if ( !v14 )
        return result;
    }
    return 2147500037LL;
  }
  if ( a2 != 0x10000000 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 274) != 1 )
    return 2147500033LL;
  UserAssocSet(0, (unsigned __int16 *)this + 288, 0LL, 0, 0);
  return 0LL;
}
