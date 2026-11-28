/*
 * XREFs of ??$MakeAndInitialize@VInputEaterElement@@V1@AEAPEAUIInputEaterElementNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVInputEaterElement@@AEAPEAUIInputEaterElementNotifications@@@Z @ 0x1800E6AC0
 * Callers:
 *     ?InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6A2C (-InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D6A9C (-InternalRelease@-$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0InputEaterElement@@QEAA@XZ @ 0x1800D7530 (--0InputEaterElement@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InputEaterElement,InputEaterElement,IInputEaterElementNotifications * &>(
        InputEaterElement **result,
        IInputEaterElementNotifications **<args_0>)
{
  unsigned int v4; // ebx
  InputEaterElement *v5; // rax
  IInputEaterElementNotifications *v6; // rsi
  InputEaterElement *v7; // rax
  InputEaterElement *v8; // rdi
  IInputEaterElementNotifications *ptr; // rcx
  Microsoft::WRL::ComPtr<InputEaterElement> object; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v5 = (InputEaterElement *)operator new(0xE0uLL, &std::nothrow);
  if ( v5 )
  {
    InputEaterElement::InputEaterElement(v5);
    v6 = *<args_0>;
    v8 = v7;
    object.ptr_ = v7;
    if ( v7->m_notifications.ptr_ != v6 )
    {
      if ( v6 )
        v6->AddRef(v6);
      ptr = v8->m_notifications.ptr_;
      v8->m_notifications.ptr_ = v6;
      if ( ptr )
        ptr->Release(ptr);
    }
    if ( v8 )
      v8->AddRef(v8);
    *result = v8;
    Microsoft::WRL::ComPtr<InputEaterElement>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
