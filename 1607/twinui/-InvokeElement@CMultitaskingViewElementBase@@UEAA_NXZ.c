/*
 * XREFs of ?InvokeElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180012450
 * Callers:
 *     ?KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180012ED0 (-KeyDown@SwitchItemThumbnailElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ @ 0x180012E80 (-v_InvokeElement@SwitchItemThumbnailElement@@MEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x180197B7C (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::InvokeElement(CMultitaskingViewElementBase *this)
{
  __int64 (*v2)(void); // rax
  char v3; // al
  char v4; // di
  IRawElementProviderSimple *v6; // rbx
  HRESULT v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 592LL);
  if ( (char *)v2 == (char *)SwitchItemThumbnailElement::v_InvokeElement )
    v3 = SwitchItemThumbnailElement::v_InvokeElement(this);
  else
    v3 = v2();
  v4 = v3;
  if ( v3
    && UiaClientsAreListening()
    && (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 168LL))(this) )
  {
    pProvider = 0LL;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
    if ( (*(int (__fastcall **)(CMultitaskingViewElementBase *, GUID *, IRawElementProviderSimple **))(*(_QWORD *)this + 376LL))(
           this,
           &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
           &pProvider) >= 0 )
    {
      v6 = pProvider;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( ((int (__fastcall *)(IRawElementProviderSimple *, __int64, __int64 *))v6->lpVtbl->GetPatternProvider)(
             v6,
             10000LL,
             &v11) >= 0 )
      {
        v7 = UiaRaiseAutomationEvent(pProvider, 20009);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x24A,
            (unsigned int)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v7,
            v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&pProvider);
  }
  return v4;
}
