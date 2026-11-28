/*
 * XREFs of ?ShutdownServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIProfferService@@@Z @ 0x180433BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ShutdownServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IProfferService *__formal)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rcx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2.refCount = (unsigned __int64)this->refCount_;
  if ( v2.refCount )
  {
    v3 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, IProfferService *))(*(_QWORD *)v2.refCount + 40LL))(
           v2,
           __formal);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x13Au, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v3);
  }
  return 0LL;
}
