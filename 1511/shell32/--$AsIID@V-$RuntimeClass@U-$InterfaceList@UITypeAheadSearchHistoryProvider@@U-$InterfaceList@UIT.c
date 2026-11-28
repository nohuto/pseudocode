/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804E3778
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E3D80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITypeAheadSearchHistoryProvider@@U_ea_1804E3D80.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProvider,Microsoft::WRL::Details::InterfaceList<ITypeAheadSearchHistoryProviderTest,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // esi
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  _QWORD *v8; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v5, &GUID_9a739bcb_8b06_4a94_9547_9afb9515554e) )
    {
      *v8 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_3751e3ae_662d_443d_80d0_17ee511452b4) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return v4;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
