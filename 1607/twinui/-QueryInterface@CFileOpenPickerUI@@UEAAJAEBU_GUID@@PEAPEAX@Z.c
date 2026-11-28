/*
 * XREFs of ?QueryInterface@CFileOpenPickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804693A0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7D40 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIB.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7D50 (-QueryInterface@CFileOpenPickerUI@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E7D60 (-QueryInterface@CFileOpenPickerUI@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUI@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1804628CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@U-$MixIn@.c)
 */

__int64 __fastcall CFileOpenPickerUI::QueryInterface(CFileOpenPickerUI *this, const struct _GUID *a2, void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // rdx
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  const GUID *v11; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0;
  }
  if ( InlineIsEqualGUID(v8, v7) )
  {
    *v9 = v10;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                v10 + 8,
                v11);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
