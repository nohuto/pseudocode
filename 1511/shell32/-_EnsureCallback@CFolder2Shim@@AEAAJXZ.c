/*
 * XREFs of ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x180430028
 * Callers:
 *     ?GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18042FBD0 (-GetDetailsOf@CFolder2Shim@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x18008AD34 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolder2Shim::_EnsureCallback(CFolder2Shim *this)
{
  int Object; // esi
  void **v2; // rbp
  __int64 v3; // rdi
  CDefView *v5; // [rsp+20h] [rbp-18h] BYREF

  Object = 0;
  v2 = (void **)((char *)this + 48);
  if ( !*((_QWORD *)this + 6) )
  {
    Object = -2147467259;
    if ( !*((_DWORD *)this + 14) )
    {
      v3 = *((_QWORD *)this + 3);
      *((_DWORD *)this + 14) = 1;
      Object = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, CDefView **))(*(_QWORD *)v3 + 64LL))(
                 v3,
                 0LL,
                 &GUID_000214e3_0000_0000_c000_000000000046,
                 &v5);
      if ( Object >= 0 )
      {
        Object = IUnknown_QueryObject(v5, &IID_IShellFolderViewCB, &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262, v2);
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return (unsigned int)Object;
}
