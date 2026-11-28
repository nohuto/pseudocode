/*
 * XREFs of ?Initialize@CPFDropTarget@@QEAAJXZ @ 0x180395DDC
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x180397B94 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPFDropTarget::Initialize(CPFDropTarget *this)
{
  HRESULT v2; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Links, 0, 0LL, (LPITEMIDLIST *)&pidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**(_QWORD **)SecuritySet + 64LL))(
             *(_QWORD *)SecuritySet,
             *((_QWORD *)this + 6),
             &GUID_00000122_0000_0000_c000_000000000046,
             (char *)this + 16);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v2;
}
