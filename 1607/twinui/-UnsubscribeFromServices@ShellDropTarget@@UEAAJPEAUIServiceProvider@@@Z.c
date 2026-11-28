/*
 * XREFs of ?UnsubscribeFromServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180348FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ @ 0x1801842E4 (-InternalRelease@-$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::UnsubscribeFromServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 13) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&v4);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
           *((_QWORD *)this + 13),
           &GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9,
           &v4) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&v4);
  }
  return 0LL;
}
