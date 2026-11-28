/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180479A34
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804796CC (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180044E28 (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008E080 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180479978 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  unsigned int v2; // esi
  int v3; // edi
  unsigned int v5; // ebx
  LPWSTR ExtensionW; // rax
  const unsigned __int16 *v8; // rdx
  const WCHAR *v9; // rdi
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  LPCWSTR pszPath[2]; // [rsp+30h] [rbp-48h] BYREF
  struct _GUID v12; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  v3 = 0;
  v5 = 3;
  if ( (int)GetParentAndChildIDListFromItem(this, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v12, pv) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCWSTR *))(**(_QWORD **)&v12.Data1 + 168LL))(
           *(_QWORD *)&v12.Data1,
           pv[0],
           pszPath) >= 0 )
      LOBYTE(v3) = LODWORD(pszPath[0]) == 1;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v12.Data1 + 16LL))(*(_QWORD *)&v12.Data1);
    CoTaskMemFree(pv[0]);
    if ( v3 )
      return 7LL;
  }
  if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v12) >= 0 )
  {
    *(struct _GUID *)pszPath = v12;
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
        v9 = ExtensionW + 1;
      else
        v9 = pszPath[0];
      v5 = -1;
      do
      {
        if ( v2 >= 6 )
          break;
        if ( !StrCmpICW(v9, (&off_18052F470)[2 * v2]) )
          v5 = *((_DWORD *)&off_18052F470 + 4 * v2 + 2);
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
      if ( IsItemUnderStorageProvider(this, v8) )
        v5 = 8;
      goto LABEL_23;
    }
  }
  return v5;
}
