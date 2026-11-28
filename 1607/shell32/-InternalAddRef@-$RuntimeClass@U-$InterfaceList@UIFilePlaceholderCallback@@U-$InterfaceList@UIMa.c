/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18040E4B4
 * Callers:
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x18040CFEC (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIFilePlaceholderCallback@@U?$InterfaceList@UIManageFilePlaceholderCallback@@U?$InterfaceList@UIFilePlaceholderOperationOutput@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18040DC00 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIFilePlaceholderCallback@@U-$InterfaceList_ea_18040DC00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IManageFilePlaceholderCallback,Microsoft::WRL::Details::InterfaceList<IFilePlaceholderOperationOutput,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 52), a2);
}
