/*
 * XREFs of ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x1801A0480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::MinimizeApp(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        APPCRUSHER_MINIMIZE_FLAGS acMinimizeFlags)
{
  return ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IUnknown> *, IImmersiveApplication *, _QWORD, _QWORD, APPCRUSHER_MINIMIZE_FLAGS))this->_spunkSite.ptr_[4].__vftable)(
           &this->_spunkSite,
           pImmApp,
           0LL,
           0LL,
           acMinimizeFlags);
}
