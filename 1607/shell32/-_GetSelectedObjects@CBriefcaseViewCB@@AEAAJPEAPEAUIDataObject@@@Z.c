/*
 * XREFs of ?_GetSelectedObjects@CBriefcaseViewCB@@AEAAJPEAPEAUIDataObject@@@Z @ 0x1803DE48C
 * Callers:
 *     ?OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z @ 0x1803DDAA8 (-OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBriefcaseViewCB::_GetSelectedObjects(IUnknown **this, struct IDataObject **a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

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
