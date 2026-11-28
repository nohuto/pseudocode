/*
 * XREFs of ?_GetSelectedCount@CBriefcaseViewCB@@AEAAHXZ @ 0x1803DE408
 * Callers:
 *     ?OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z @ 0x1803DDA38 (-OnINITMENUPOPUP@CBriefcaseViewCB@@AEAAJKIIPEAUHMENU__@@@Z.c)
 *     ?OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z @ 0x1803DDCD8 (-OnSELCHANGE@CBriefcaseViewCB@@AEAAJKIIPEAU_SFVM_SELCHANGE_DATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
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
