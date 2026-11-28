/*
 * XREFs of ?ButtonClicked@CScrollButtonContainer@@UEAAXPEAUIGlyphButton@@@Z @ 0x1804378A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

void __fastcall CScrollButtonContainer::ButtonClicked(CScrollButtonContainer *this, struct IUnknown *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 27);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         &GUID_f85ba9ec_771f_4806_ba39_f860056371e5,
         &v6) >= 0 )
  {
    if ( (unsigned int)SHIsSameObject_14(a2, *((struct IUnknown **)this + 25)) )
    {
      v5 = (2 * (*((_BYTE *)this + 24) & 1)) | 1u;
LABEL_6:
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v5);
      goto LABEL_7;
    }
    if ( (unsigned int)SHIsSameObject_14(a2, *((struct IUnknown **)this + 26)) )
    {
      v5 = (*((_BYTE *)this + 24) & 1) != 0 ? 4 : 2;
      goto LABEL_6;
    }
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
