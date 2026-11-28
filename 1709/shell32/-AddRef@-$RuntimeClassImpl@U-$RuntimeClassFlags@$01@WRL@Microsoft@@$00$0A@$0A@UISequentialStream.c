/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D3B10
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011B110 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISeq_ea_18011B110.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18011B120 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISeq_ea_18011B120.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011D090 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFi.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeWithFile@@UIInitializeWithFileAndFindData@@UIFilePlaceholder@@UIFilePlaceholderStateInternal@@UISetFileChangeSourceInfo@@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18011D0A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIni_ea_18011D0A0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISequentialStream@@UIStream@@UIStreamWithReadAtPosition@@UIFilePlaceholderCallback@@UIManageFilePlaceholderCallback@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18011D0B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISeq_ea_18011D0B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISequentialStream,IStream,IStreamWithReadAtPosition,IFilePlaceholderCallback,IManageFilePlaceholderCallback,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 84));
}
