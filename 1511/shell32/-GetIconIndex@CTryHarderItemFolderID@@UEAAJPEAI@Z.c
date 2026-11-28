/*
 * XREFs of ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x18025DE50
 * Callers:
 *     <none>
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTryHarderItemFolderID::GetIconIndex(CTryHarderItemFolderID *this, unsigned int *a2)
{
  unsigned int v2; // eax
  HRESULT v3; // esi
  int v6; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 7);
  v3 = 0;
  if ( v2 )
  {
    *a2 = v2;
  }
  else
  {
    v3 = SHGetKnownFolderIDList((const KNOWNFOLDERID *const)((char *)this + 72), 0, 0LL, &ppidl);
    if ( v3 >= 0 )
    {
      v3 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v3 >= 0 )
      {
        v6 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0LL);
        *((_DWORD *)this + 7) = v6;
        *a2 = v6;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v3;
}
