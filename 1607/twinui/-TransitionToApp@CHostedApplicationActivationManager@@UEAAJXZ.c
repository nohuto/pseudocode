/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x18002AEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  if ( !*((_BYTE *)this + 90) )
  {
    v2 = *((_QWORD *)this + 22);
    v3 = *((unsigned int *)this + 30);
    *((_BYTE *)this + 90) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 19) + 64LL))(*((_QWORD *)this + 19), v3, v2);
    SetEvent(*((HANDLE *)this + 20));
  }
  return 0LL;
}
