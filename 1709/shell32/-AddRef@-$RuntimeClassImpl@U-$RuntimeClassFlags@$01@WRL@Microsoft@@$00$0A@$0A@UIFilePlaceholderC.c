/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D44D0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011C330 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFil_ea_18011C330.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011C340 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFil_ea_18011C340.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@UIFilePlaceholderOperationOutput@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18011C350 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFil_ea_18011C350.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFilePlaceholderCallback,IManageFilePlaceholderCallback,IFilePlaceholderOperationOutput,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 68));
}
