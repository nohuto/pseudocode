/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompositionAnimation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6260
 * Callers:
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84ae9c7edd7a___::OnCurveChanged @ 0x1800F5710 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_42a319d466c03f646eff84_ea_1800F5710.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a33e22793092___::OnCurveChanged @ 0x1800F5B90 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5dfff3cf470ee08ebe85a3_ea_1800F5B90.c)
 *     CDCompAbstractThumbnail::CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___::OnCurveChanged @ 0x1800F5EC0 (CDCompAbstractThumbnail--CVariableCurveChangeHandler__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompositionAnimation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject)
{
  unsigned int v3; // edi
  int v5; // ecx
  unsigned int v6; // ebx

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *ppvObject = this;
    this->AddRef(this);
  }
  else
  {
    if ( riid->Data1 == -872574503
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5.Data4[4] )
    {
      v5 = 1;
      *ppvObject = this;
    }
    else
    {
      v5 = 0;
    }
    v6 = v5 == 0 ? 0x80004002 : 0;
    if ( v5 )
      (*ppvObject)->AddRef(*ppvObject);
    return v6;
  }
  return v3;
}
