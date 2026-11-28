/*
 * XREFs of ?_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ @ 0x1802F97EC
 * Callers:
 *     ?OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z @ 0x1802F8E74 (-OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z.c)
 *     ?OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z @ 0x1802F914C (-OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBriefcaseViewCB::_GetSelectedCount(CBriefcaseViewCB *this)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 5);
  v4 = 0;
  if ( IUnknown_QueryService(v1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, 1LL, &v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
