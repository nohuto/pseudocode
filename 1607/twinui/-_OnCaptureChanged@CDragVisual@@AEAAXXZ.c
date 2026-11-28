/*
 * XREFs of ?_OnCaptureChanged@CDragVisual@@AEAAXXZ @ 0x18055F6A0
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_OnCancelDrag@CDragVisual@@AEAAXXZ @ 0x18055F61C (-_OnCancelDrag@CDragVisual@@AEAAXXZ.c)
 */

void __fastcall CDragVisual::_OnCaptureChanged(CDragVisual *this)
{
  HWND Capture; // rax
  HWND v3; // rdi
  __int64 v4; // rax
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  Capture = GetCapture();
  v3 = Capture;
  if ( *((_BYTE *)this + 316) && Capture != *((HWND *)this + 18) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
           &GUID_84098f74_87a7_4582_b398_f6c3178e9dd6,
           &ppvOut) < 0
      || (v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut)) == 0
      || v3 != (HWND)v4 )
    {
      *((_BYTE *)this + 316) = 0;
      CDragVisual::_OnCancelDrag(this);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
}
