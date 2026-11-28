/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x18047BFCC
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x18047BD20 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18002EB80 (GetParentAndChildIDListFromItem.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18003141C (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18006D8C0 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18009FE5C (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v2; // esi
  int v3; // edi
  unsigned int v5; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v8; // rdi
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  v3 = 0;
  v5 = 3;
  if ( (int)GetParentAndChildIDListFromItem(this, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v11, pv) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCWSTR *))(**(_QWORD **)&v11.Data1 + 168LL))(
           *(_QWORD *)&v11.Data1,
           pv[0],
           pszPath) >= 0 )
      LOBYTE(v3) = LODWORD(pszPath[0]) == 1;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v11.Data1 + 16LL))(*(_QWORD *)&v11.Data1);
    CoTaskMemFree(pv[0]);
    if ( v3 )
      return 7LL;
  }
  if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v11) >= 0 )
  {
    *(struct _GUID *)pszPath = v11;
    if ( (int)_GetOrCreateFolderTypeDescription((struct _GUID *)pszPath, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, pv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, LPCWSTR *))(*(_QWORD *)pv[0] + 48LL))(pv[0], pszPath) < 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        return v5;
      }
      ExtensionW = PathFindExtensionW(pszPath[0]);
      if ( ExtensionW && *ExtensionW )
        v8 = ExtensionW + 1;
      else
        v8 = pszPath[0];
      v5 = -1;
      do
      {
        if ( v2 >= 6 )
          break;
        if ( !StrCmpICW(v8, (&off_18052E7A0)[2 * v2]) )
          v5 = *((_DWORD *)&off_18052E7A0 + 4 * v2 + 2);
        ++v2;
      }
      while ( v5 == -1 );
      if ( v5 == -1 )
      {
        v5 = 5;
      }
      else if ( ((v5 - 3) & 0xFFFFFFFD) != 0 )
      {
LABEL_23:
        CoTaskMemFree((LPVOID)pszPath[0]);
        goto LABEL_24;
      }
      if ( IsItemUnderStorageProvider(this, L"SkyDrive") )
        v5 = 8;
      goto LABEL_23;
    }
  }
  return v5;
}
