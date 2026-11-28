/*
 * XREFs of ?_GetSelectedObjects@CBriefcaseViewCB@@AEAAJPEAPEAUIDataObject@@@Z @ 0x1802F988C
 * Callers:
 *     ?OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z @ 0x1802F8EE4 (-OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBriefcaseViewCB::_GetSelectedObjects(IUnknown **this, struct IDataObject **a2)
{
  HRESULT v3; // esi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(this[5], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, struct IDataObject **))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_0000010e_0000_0000_c000_000000000046,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
