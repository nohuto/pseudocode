/*
 * XREFs of ?UnsubscribeFromServices@TouchpadActionsComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180477DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::UnsubscribeFromServices(
        TouchpadActionsComponent *this,
        IServiceProvider *serviceProvider)
{
  ((void (__fastcall *)(IMarshal *, _QWORD))this->marshaller_.ptr_->GetMarshalSizeMax)(this->marshaller_.ptr_, 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap8 + 24LL))(*(_QWORD *)&this->gap8, 0LL);
  return 0LL;
}
