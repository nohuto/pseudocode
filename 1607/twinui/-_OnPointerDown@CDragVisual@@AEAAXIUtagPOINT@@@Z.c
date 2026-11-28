/*
 * XREFs of ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z @ 0x18055FD70
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560AEC (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z @ 0x18055FFB0 (-_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z.c)
 */

void __fastcall CDragVisual::_OnPointerDown(CDragVisual *this, UINT32 pointerId, struct tagPOINT a3)
{
  BOOL v5; // eax
  struct tagPOINT v6; // rdx
  POINT ptHimetricLocation; // rax
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+10h] BYREF
  struct tagPOINT v10; // [rsp+A0h] [rbp+20h]

  v10 = a3;
  if ( *((_QWORD *)this + 20) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else if ( GetCapture() != *((HWND *)this + 18) && !*((_DWORD *)this + 80) )
  {
    v5 = GetPointerInfo(pointerId, &pointerInfo);
    v6 = v10;
    if ( v5 )
    {
      ppvOut = (void *)pointerInfo.ptHimetricLocation;
      ptHimetricLocation = pointerInfo.ptHimetricLocation;
      *(POINT *)((char *)this + 308) = pointerInfo.ptHimetricLocation;
      *(POINT *)((char *)this + 300) = ptHimetricLocation;
      *((_DWORD *)this + 80) = pointerId;
      *(struct tagPOINT *)((char *)this + 292) = v6;
    }
    if ( *((_DWORD *)this + 35) == 6 )
      CDragVisual::_OnPressDown(this, v6);
  }
}
