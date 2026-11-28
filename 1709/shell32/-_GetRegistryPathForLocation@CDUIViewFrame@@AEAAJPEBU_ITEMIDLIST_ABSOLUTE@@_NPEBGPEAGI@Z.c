/*
 * XREFs of ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x18033A020
 * Callers:
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x180339E88 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z @ 0x180339E20 (-_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z.c)
 */

int __fastcall CDUIViewFrame::_GetRegistryPathForLocation(
        CDUIViewFrame *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        char *a4,
        unsigned __int16 *pszSubKey)
{
  int result; // eax
  __int64 v9; // rax
  WCHAR *v10; // rcx
  int v11; // edx
  __int64 v12; // r8
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r9
  char *v16; // r8
  WCHAR v17; // r10
  CDUIViewFrame *v18; // rcx
  __int64 v19; // rbx
  unsigned int MRUSize; // eax
  int v21; // ebx
  LSTATUS v22; // eax
  signed int LastError; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-288h]
  LPVOID v25; // [rsp+50h] [rbp-258h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-250h] BYREF
  int v27; // [rsp+60h] [rbp-248h] BYREF
  int v28; // [rsp+64h] [rbp-244h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-240h] BYREF
  char v30[4]; // [rsp+6Ch] [rbp-23Ch] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-238h] BYREF

  *pszSubKey = 0;
  result = StringCchCopyW((char *)SubKey, 260LL, a4);
  if ( result >= 0 )
  {
    v9 = 260LL;
    v10 = SubKey;
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    v11 = -2147024809;
    if ( v9 )
    {
      v11 = 0;
      v12 = 260 - v9;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v9 )
    {
      v13 = &SubKey[v12];
      v11 = 0;
      v14 = 260 - v12;
      if ( v12 == 260 )
        goto LABEL_16;
      v15 = 2147483646LL;
      v16 = (char *)((char *)L"\\PerFolderSettings" - (char *)v13);
      while ( v15 )
      {
        v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        if ( !--v14 )
          goto LABEL_16;
      }
      if ( !v14 )
      {
LABEL_16:
        --v13;
        v11 = -2147024774;
      }
      *v13 = 0;
    }
    if ( v11 < 0 )
    {
      return v11;
    }
    else
    {
      result = CoCreateInstance(&CLSID_MruPidlList, 0LL, 1u, &GUID_2fb499a3_cfce_480f_a5f3_2453db7a2b7a, &v25);
      if ( result >= 0 )
      {
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, &dwDisposition) )
        {
          LastError = GetLastError();
          v21 = LastError;
          if ( LastError > 0 )
            v21 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v19 = *(_QWORD *)v25;
          MRUSize = CDUIViewFrame::_GetMRUSize(v18, (const unsigned __int16 *)a4);
          v21 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, HKEY, const wchar_t *))(v19 + 24))(
                  v25,
                  MRUSize,
                  hKey,
                  L"Slots");
          if ( v21 >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, __int64, int *, char *))(*(_QWORD *)v25 + 40LL))(
                    v25,
                    a2,
                    1LL,
                    &v27,
                    v30)
              || a3 )
            {
              v21 = (*(__int64 (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, int *, int *))(*(_QWORD *)v25 + 32LL))(
                      v25,
                      a2,
                      &v27,
                      &v28);
              if ( v21 >= 0 )
              {
                LODWORD(ppv) = v27;
                v21 = StringCchPrintfW(pszSubKey, 260LL, L"%ws\\%d", SubKey, ppv);
                if ( v21 >= 0 )
                {
                  if ( v28 )
                  {
                    v22 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
                    v21 = v22;
                    if ( v22 > 0 )
                      v21 = (unsigned __int16)v22 | 0x80070000;
                  }
                }
              }
            }
            else
            {
              v21 = -2147467259;
            }
          }
          RegCloseKey(hKey);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v25 + 16LL))(v25);
        return v21;
      }
    }
  }
  return result;
}
