/*
 * XREFs of ??$MakeAndInitialize@VInputEaterElement@@V1@AEAPEAUIInputEaterElementNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVInputEaterElement@@AEAPEAUIInputEaterElementNotifications@@@Z @ 0x1800FB93C
 * Callers:
 *     ?InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FB8A8 (-InputEaterElement_CreateInstance@@YAJPEAUIInputEaterElementNotifications@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0InputEaterElement@@QEAA@XZ @ 0x1800D5D34 (--0InputEaterElement@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D6674 (-InternalRelease@-$ComPtr@VInputEaterElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<InputEaterElement,InputEaterElement,IInputEaterElementNotifications * &>(
        InputEaterElement **ppvObject,
        IInputEaterElementNotifications **arg1)
{
  unsigned int v2; // ebx
  InputEaterElement *v5; // rax
  IInputEaterElementNotifications *v6; // rsi
  InputEaterElement *v7; // rax
  InputEaterElement *v8; // rdi
  IInputEaterElementNotifications *ptr; // rcx
  Microsoft::WRL::ComPtr<InputEaterElement> object; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v5 = (InputEaterElement *)operator new(0xD8uLL, &std::nothrow);
  if ( v5 )
  {
    InputEaterElement::InputEaterElement(v5);
    v6 = *arg1;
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
    *ppvObject = v8;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<InputEaterElement>::InternalRelease(&object);
  return v2;
}
