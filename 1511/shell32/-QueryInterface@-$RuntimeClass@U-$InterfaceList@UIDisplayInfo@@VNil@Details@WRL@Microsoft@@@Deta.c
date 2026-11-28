/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A66C0
 * Callers:
 *     ??$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Microsoft@@YAJPEAPEAUIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Z @ 0x1800A6574 (--$MakeAndInitialize@VCDisplayInfo@@UIDisplayInfo@@AEAPEBXAEAPEBVCCacheTile@@@Details@WRL@Micros.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDisplayInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // edi
  const GUID *v5; // rcx
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, &GUID_79ffe1a4_c3da_466e_9bd3_c40a70510c80) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v4;
}
