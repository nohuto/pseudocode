/*
 * XREFs of ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x1803FA714
 * Callers:
 *     ?Timeout@CWakeUI@@UEAAXXZ @ 0x1803FA150 (-Timeout@CWakeUI@@UEAAXXZ.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x1803FA37C (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow_____ptr64)___ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_ @ 0x1803F97C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEventHandler--_)(IPopupWindow____.c)
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1803FA48C (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

__int64 __fastcall CWakeUI::_SetPopupCommand(CWakeUI *this, int a2)
{
  int v3; // edi
  __int64 v4; // rdi
  __int64 v5; // rbx
  LPVOID v6; // rax
  struct IPopupCommand *v7; // rcx
  __int128 v9; // [rsp+20h] [rbp-48h]
  CWakeUI *v10; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+38h] [rbp-30h]
  struct IPopupCommand *v12; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  v3 = CWakeUI::_CreateCommand(this, a2, &v12);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IPopupCommand **))(**((_QWORD **)this + 9) + 64LL))(
           *((_QWORD *)this + 9),
           1LL,
           &v12);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 9);
      DWORD2(v9) = 0;
      *(_QWORD *)&v9 = CWakeUI::OnDismissEvent;
      v10 = this;
      v5 = 0LL;
      v11 = v9;
      v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v6 )
        v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_b47fd5881307f3fe2671ca6d93019721___1_IPopupWindow_____ptr64_(
               (__int64)v6,
               (__int64)&v10);
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, v5);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  v7 = v12;
  v12 = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(struct IPopupCommand *))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v3;
}
