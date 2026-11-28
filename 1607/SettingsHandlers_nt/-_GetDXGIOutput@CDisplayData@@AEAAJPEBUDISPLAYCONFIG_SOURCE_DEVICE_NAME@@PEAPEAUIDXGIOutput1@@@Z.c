/*
 * XREFs of ?_GetDXGIOutput@CDisplayData@@AEAAJPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUIDXGIOutput1@@@Z @ 0x1800DE1E8
 * Callers:
 *     ?_GetStereoModes@CDisplayData@@AEAAXPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUDXGI_MODE_DESC1@@PEAI@Z @ 0x1800DE908 (-_GetStereoModes@CDisplayData@@AEAAXPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUDXGI_MODE_DESC1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z @ 0x1800DE09C (-_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_GetDXGIOutput(
        CDisplayData *this,
        const struct DISPLAYCONFIG_SOURCE_DEVICE_NAME *a2,
        struct IDXGIOutput1 **a3)
{
  int DXGIAdapter; // edi
  unsigned int v7; // r14d
  struct IDXGIAdapter *v8; // rbx
  __int64 v10; // [rsp+38h] [rbp-59h] BYREF
  struct IDXGIAdapter *v11[3]; // [rsp+40h] [rbp-51h] BYREF
  WCHAR String2[48]; // [rsp+58h] [rbp-39h] BYREF

  v11[1] = (struct IDXGIAdapter *)-2LL;
  *a3 = 0LL;
  v11[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  DXGIAdapter = CDisplayData::_GetDXGIAdapter(this, a2->header.adapterId, v11);
  if ( DXGIAdapter >= 0 )
  {
    v10 = 0LL;
    v7 = 0;
    v8 = v11[0];
    do
    {
      if ( *a3 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( ((unsigned int (__fastcall *)(struct IDXGIAdapter *, _QWORD, __int64 *))v8->lpVtbl->EnumOutputs)(
             v8,
             v7,
             &v10) )
      {
        break;
      }
      if ( (*(int (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v10 + 56LL))(v10, String2) >= 0
        && CompareStringOrdinal(a2->viewGdiDeviceName, -1, String2, -1, 1) == 2 )
      {
        DXGIAdapter = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IDXGIOutput1 **))v10)(
                        v10,
                        &GUID_00cddea8_939b_4b83_a340_a685226666cc,
                        a3);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      ++v7;
    }
    while ( DXGIAdapter >= 0 );
    if ( DXGIAdapter >= 0 && !*a3 )
      DXGIAdapter = -2147467259;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
  return (unsigned int)DXGIAdapter;
}
