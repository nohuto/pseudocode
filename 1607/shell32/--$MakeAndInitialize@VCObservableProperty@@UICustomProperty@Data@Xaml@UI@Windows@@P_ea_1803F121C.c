/*
 * XREFs of ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIQEAVCObservableItemCollection@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEBQEAVCObservableItemCollection@@@Z @ 0x1803F121C
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x1803F4400 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CObservableProperty@@QEAA@XZ @ 0x1803F2274 (--0CObservableProperty@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F78A8 (-RuntimeClassInitialize@CObservableProperty@@QEAAJPEBGPEAUIInspectable@@IPEAUIPropertyValueProvi.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItemCollection * const>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        struct IInspectable **a3,
        unsigned int *a4,
        struct Windows::Internal::Storage::IPropertyValueProvider **a5)
{
  CObservableProperty *v5; // rbx
  void *v10; // rax
  int v11; // edi
  CObservableProperty *v12; // rax
  struct Windows::Internal::Storage::IPropertyValueProvider *v13; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF
  CObservableProperty *v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v10 = operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  v15 = v10;
  if ( v10 )
  {
    v12 = CObservableProperty::CObservableProperty((CObservableProperty *)v10);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v16, (__int64)v12);
    v15 = 0LL;
    v13 = *a5;
    if ( *a5 )
      v13 = (struct Windows::Internal::Storage::IPropertyValueProvider *)((char *)v13 + 40);
    v5 = v16;
    v11 = CObservableProperty::RuntimeClassInitialize(v16, *a2, *a3, *a4, v13);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CObservableProperty *, GUID *, _QWORD *))v5)(
              v5,
              &GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782,
              a1);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v15);
  if ( v5 )
    (*(void (__fastcall **)(CObservableProperty *))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v11;
}
