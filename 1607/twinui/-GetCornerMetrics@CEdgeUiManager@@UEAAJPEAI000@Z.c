/*
 * XREFs of ?GetCornerMetrics@CEdgeUiManager@@UEAAJPEAI000@Z @ 0x18006F8E0
 * Callers:
 *     ?_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z @ 0x180070E4C (-_ComputeCornerRegion@CEdgeUiInput@@AEAAJHH_NPEAPEAUHRGN__@@@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800719B0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::GetCornerMetrics(const RECT *this, LONG *a2, LONG *a3, LONG *a4, unsigned int *a5)
{
  HRESULT DpiForMonitor; // edi
  HMONITOR v11; // rax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  int v17; // edx
  HRESULT Error; // eax
  int nNumerator; // [rsp+60h] [rbp+40h] BYREF
  char v20; // [rsp+68h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+50h] BYREF
  HMONITOR v22; // [rsp+78h] [rbp+58h] BYREF

  DpiForMonitor = 0;
  if ( this[4].left )
    goto LABEL_2;
  v22 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  DpiForMonitor = IUnknown_QueryService(
                    *(IUnknown **)&this[-8].right,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &ppvOut);
  if ( DpiForMonitor >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(void *, HMONITOR *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v22);
  }
  else
  {
    if ( IsRectEmpty(this + 5) )
      goto LABEL_21;
    v11 = MonitorFromRect(this + 5, 2u);
    v22 = v11;
    if ( v11 )
      goto LABEL_14;
    Error = ResultFromKnownLastError();
  }
  DpiForMonitor = Error;
LABEL_21:
  if ( DpiForMonitor >= 0 )
  {
    v11 = v22;
LABEL_14:
    DpiForMonitor = GetDpiForMonitor(v11, 0LL, &nNumerator, &v20);
    if ( DpiForMonitor >= 0 )
    {
      v12 = MulDiv(5, nNumerator, 96);
      v13 = nNumerator;
      this[4].left = v12;
      v14 = MulDiv(5, v13, 96);
      v15 = nNumerator;
      this[4].top = v14;
      v16 = MulDiv(10, v15, 96);
      v17 = nNumerator;
      this[4].right = v16;
      this[4].bottom = MulDiv(10, v17, 96);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( DpiForMonitor < 0 )
  {
    this[4].right = 10;
    this[4].left = 5;
    this[4].top = 5;
    this[4].bottom = 10;
  }
LABEL_2:
  if ( a2 )
    *a2 = this[4].left;
  if ( a3 )
    *a3 = this[4].top;
  if ( a4 )
    *a4 = this[4].right;
  if ( a5 )
    *a5 = this[4].bottom;
  return (unsigned int)DpiForMonitor;
}
