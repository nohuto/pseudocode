/*
 * XREFs of ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1804F6F9C
 * Callers:
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z @ 0x1804F6D54 (-GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18010A4AC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetFolderTypeDescription @ 0x18010AB50 (SHGetFolderTypeDescription.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180408220 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z @ 0x1804F6EDC (-_FindSQMIDFromArray@SQM@@YAIPEBGHIPEBUSQMSTRIDPAIR@1@@Z.c)
 */

__int64 __fastcall SQM::_GetSQMIDForFolderTypeContainerFromItem(struct IShellItem *this, struct IShellItem *a2)
{
  int v2; // edi
  unsigned int SQMIDFromArray; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // rax
  const unsigned __int16 *v7; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = 0;
  SQMIDFromArray = 3;
  if ( (int)GetParentAndChildIDListFromItem(this, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v11, &pv) < 0 )
    goto LABEL_7;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID, LPCWSTR *))(**(_QWORD **)&v11.Data1 + 168LL))(
         *(_QWORD *)&v11.Data1,
         pv,
         &pszPath) >= 0 )
    LOBYTE(v2) = (_DWORD)pszPath == 1;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v11.Data1 + 16LL))(*(_QWORD *)&v11.Data1);
  CoTaskMemFree(pv);
  if ( v2 )
  {
    return 7;
  }
  else
  {
LABEL_7:
    if ( (int)GetShellFolderTypeFromItem((IUnknown *)this, &v11) >= 0
      && (int)SHGetFolderTypeDescription(&v11, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &pv) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, LPCWSTR *))(*(_QWORD *)pv + 48LL))(pv, &pszPath) >= 0 )
      {
        ExtensionW = PathFindExtensionW(pszPath);
        if ( ExtensionW && *ExtensionW )
          v6 = ExtensionW + 1;
        else
          v6 = pszPath;
        SQMIDFromArray = SQM::_FindSQMIDFromArray(v6, 0LL, 6u, (__int64)&off_1805B2660);
        if ( SQMIDFromArray == -1 )
          SQMIDFromArray = 5;
        if ( ((SQMIDFromArray - 3) & 0xFFFFFFFD) == 0 && IsItemUnderStorageProvider(this, v7) )
          SQMIDFromArray = 8;
        CoTaskMemFree((LPVOID)pszPath);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
  }
  return SQMIDFromArray;
}
