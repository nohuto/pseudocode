/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180378ACC
 * Callers:
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x180377520 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 *     ?Execute@CRefreshSyncStateVerb@@UEAAJXZ @ 0x180377600 (-Execute@CRefreshSyncStateVerb@@UEAAJXZ.c)
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180379A40 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18037A5D0 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18037AFB0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = -2147024809;
  if ( *((_QWORD *)this + 15) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 64LL))(
           *((_QWORD *)this + 15),
           a2,
           &v10);
    if ( v8 >= 0 )
      v8 = (**v10)(v10, a3, a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v8;
}
