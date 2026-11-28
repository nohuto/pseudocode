/*
 * XREFs of ??$SendUiaPropertyEvent@_N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@H_N1@Z @ 0x1803396E0
 * Callers:
 *     ?UpdateViewport@CScrollViewer@@UEAAXXZ @ 0x1800DBEA0 (-UpdateViewport@CScrollViewer@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ElementHelpers::SendUiaPropertyEvent<bool>(
        IMultitaskingViewElement *pElement,
        int oldValue,
        bool newValue,
        bool a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  wil::Variant newVariant; // [rsp+28h] [rbp-29h] BYREF
  __m256i oldVariant; // [rsp+40h] [rbp-11h] OVERLAPPED BYREF
  VARIANT v13; // [rsp+68h] [rbp+17h] BYREF
  VARIANT v14; // [rsp+88h] [rbp+37h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( newValue == a4 || !UiaClientsAreListening() || !pElement->IsAccessible(pElement) )
    return 0LL;
  *(_QWORD *)&newVariant.vt = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((Microsoft::WRL::ComPtr<IRawElementProviderSimple> *)&newVariant);
  v7 = pElement->GetAccessibleObject(pElement, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&newVariant);
  v8 = v7;
  if ( v7 >= 0 )
  {
    oldVariant.m256i_i16[4] = 11;
    oldVariant.m256i_i16[8] = -1;
    if ( !newValue )
      oldVariant.m256i_i16[8] = 0;
    newVariant.iVal = 11;
    LOWORD(newVariant.pRecInfo) = -1;
    if ( !a4 )
      LOWORD(newVariant.pRecInfo) = 0;
    v13.0 = *($CA3210F8C79437B5D3BCB10C00B4AEAF *)((char *)&newVariant.0 + 8);
    v13.pRecInfo = (IRecordInfo *)oldVariant.m256i_i64[0];
    v14 = *(VARIANT *)&oldVariant.m256i_u64[1];
    v9 = UiaRaiseAutomationPropertyChangedEvent(*(IRawElementProviderSimple **)&newVariant.vt, 30058, &v14, &v13);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x66u, "shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h", v9);
    VariantClear((VARIANTARG *)&newVariant.boolVal);
    VariantClear((VARIANTARG *)&oldVariant.m256i_u64[1]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Du,
      "shell\\twinui\\multitaskingview\\lib\\ElementHelpers.h",
      v7);
  }
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((Microsoft::WRL::ComPtr<IRawElementProviderSimple> *)&newVariant);
  return v8;
}
