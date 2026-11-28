/*
 * XREFs of ?InternalRelease@?$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B164
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@@@Z @ 0x18014B830 (--$MakeAndInitialize@VSwitchItemFactory@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@.c)
 *     ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BB9C (-SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014B1D0 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemFactory@@VNil@Details@WRL@Microsoft@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SwitchItemFactory>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
