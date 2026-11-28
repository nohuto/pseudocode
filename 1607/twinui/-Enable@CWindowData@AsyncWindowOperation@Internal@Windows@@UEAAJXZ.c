/*
 * XREFs of ?Enable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1802CE580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::AsyncWindowOperation::CWindowData::Enable(
        Windows::Internal::AsyncWindowOperation::CWindowData *this)
{
  unsigned int v2; // edi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF
  void *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 1;
  if ( *((_BYTE *)this + 60) )
  {
    v2 = 0;
    EnableWindow(*((HWND *)this + 6), 1);
    *((_BYTE *)this + 60) = 0;
  }
  v5 = 0LL;
  if ( *((_QWORD *)this + 8)
    && (int)CMarshaledInterface::_Unmarshal(
              (SizeConversionViewInfo **)this + 8,
              &GUID_00000037_0000_0000_c000_000000000046,
              &v5,
              1) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    v4 = 0LL;
    if ( v5 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
        v5,
        &GUID_2e5500b6_66ad_467f_abb5_022a64283d88,
        &v4);
      if ( v4 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 96LL))(v4, *((_QWORD *)this + 10));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)&v5);
  return v2;
}
