/*
 * XREFs of ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x1800D3CB0
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800D1D60 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800D1E98 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ElementHelpers::SendUiaPropertyEvent<double>(
        IMultitaskingViewElement *pElement,
        PROPERTYID id,
        long double oldValue,
        long double newValue)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  wil::Variant newVariant; // [rsp+20h] [rbp-41h] BYREF
  __m256i oldVariant; // [rsp+38h] [rbp-29h] OVERLAPPED BYREF
  VARIANT v12; // [rsp+58h] [rbp-9h] BYREF
  VARIANT v13; // [rsp+78h] [rbp+17h] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+D8h] [rbp+77h] BYREF

  if ( oldValue == newValue || !UiaClientsAreListening() || !pElement->IsAccessible(pElement) )
    return 0LL;
  accessibleObject.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
  v7 = pElement->GetAccessibleObject(pElement, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&accessibleObject);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(long double *)&newVariant.pRecInfo = newValue;
    newVariant.iVal = 5;
    oldVariant.m256i_i16[4] = 5;
    *(long double *)&oldVariant.m256i_i64[2] = oldValue;
    v12.0 = *($994085D120EB6AE85EC00A1551F6C780 *)((char *)&newVariant.0 + 8);
    v12.pRecInfo = (IRecordInfo *)oldVariant.m256i_i64[0];
    v13 = *(VARIANT *)&oldVariant.m256i_u64[1];
    v9 = UiaRaiseAutomationPropertyChangedEvent(accessibleObject.ptr_, id, &v13, &v12);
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
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
  return v8;
}
