/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersist@@UIPersistStream@@UIOperationInterrupt@@U?$ChainInterfaces@U?$MixIn@VCByValueOperationInterrupt@@VCMarshalByValue@@$0A@@WRL@Microsoft@@UIMarshal@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18036C484
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036E960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18036E960.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCByValueOperationInterrupt@@UIConflictInterrupt@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036EA00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18036EA00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastToHelper<0>(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  const GUID *v10; // r11
  __int64 *v11; // r8
  __int64 v12; // r10

  if ( InlineIsEqualGUID(a2, &GUID_0000010c_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_00000109_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_00000003_0000_0000_c000_000000000046) )
    {
      *v11 = (v12 + 40) & -(__int64)(v12 != 0);
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
