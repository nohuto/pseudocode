/*
 * XREFs of ?_GetFolderCLSID@@YAHPEAUICachedPrivateProfile@@PEAU_GUID@@@Z @ 0x180194010
 * Callers:
 *     ?_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@@@Z @ 0x18016EDE8 (-_DiscoverJunctionCLSID@CFSFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEBGPEAU_GUID@.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetFolderCLSID(struct ICachedPrivateProfile *a1, struct _GUID *a2)
{
  wchar_t **v2; // rsi
  unsigned int v3; // ebx
  int i; // edi
  __int64 v8; // rax
  GUID v9; // xmm0
  PCWSTR psz; // [rsp+40h] [rbp-48h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-40h] BYREF

  v2 = off_1805B6A60;
  v3 = 0;
  for ( i = 0; (unsigned __int64)i < 3; ++i )
  {
    if ( (*(int (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, wchar_t *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)a1 + 48LL))(
           a1,
           L".ShellClassInfo",
           *v2,
           0LL,
           0,
           &psz) >= 0 )
    {
      if ( *psz && SHCLSIDFromString(psz, &pclsid) >= 0 )
      {
        if ( i == 2 )
        {
          v8 = *(_QWORD *)&pclsid.Data1 - *(_QWORD *)&GUID_7bd29e00_76c1_11cf_9dd0_00a0c9034933.Data1;
          if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&GUID_7bd29e00_76c1_11cf_9dd0_00a0c9034933.Data1 )
            v8 = *(_QWORD *)pclsid.Data4 - *(_QWORD *)GUID_7bd29e00_76c1_11cf_9dd0_00a0c9034933.Data4;
          if ( v8 )
            goto LABEL_12;
          v9 = GUID_7bd29e01_76c1_11cf_9dd0_00a0c9034933;
        }
        else
        {
          v9 = pclsid;
        }
        v3 = 1;
        *a2 = v9;
      }
LABEL_12:
      CoTaskMemFree((LPVOID)psz);
    }
    ++v2;
    if ( v3 )
      return v3;
  }
  return v3;
}
