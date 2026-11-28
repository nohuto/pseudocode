/*
 * XREFs of ?PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ @ 0x18011E714
 * Callers:
 *     ?SetWindowOwner@ViewWrapperBase@@UEAAJPEAUHWND__@@@Z @ 0x18011C6C0 (-SetWindowOwner@ViewWrapperBase@@UEAAJPEAUHWND__@@@Z.c)
 *     ?WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z @ 0x18011CEA0 (-WindowCreated@ViewWrapperBase@@UEAAXPEAUHWND__@@W4WindowCreatedType@@@Z.c)
 * Callees:
 *     ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0 (-SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewWrapperBase::PushDesiredZbidToWindow(ViewWrapperBase *this)
{
  HWND v1; // rdx
  unsigned int v2; // r9d
  CPrivilegedPresentationOperations *v3; // rcx
  __int64 (__fastcall *v4)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int); // rax

  v1 = (HWND)*((_QWORD *)this + 27);
  if ( v1 )
  {
    v2 = *((_DWORD *)this + 46);
    if ( v2 )
    {
      v3 = *(CPrivilegedPresentationOperations **)(*((_QWORD *)this + 17) + 368LL);
      v4 = *(__int64 (__fastcall **)(CPrivilegedPresentationOperations *, HWND, HWND, unsigned int))(*(_QWORD *)v3 + 32LL);
      if ( v4 == CPrivilegedPresentationOperations::SetWindowBand )
        CPrivilegedPresentationOperations::SetWindowBand(v3, v1, 0LL, v2);
      else
        ((void (__fastcall *)(CPrivilegedPresentationOperations *, HWND, _QWORD))v4)(v3, v1, 0LL);
    }
  }
}
