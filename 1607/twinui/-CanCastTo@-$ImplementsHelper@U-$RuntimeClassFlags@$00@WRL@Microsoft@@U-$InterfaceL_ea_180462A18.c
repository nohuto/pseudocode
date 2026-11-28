/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@U?$MixIn@VCFileSavePickerUI@@VCFileSavePickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180462A18
 * Callers:
 *     ?QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180469080 (-QueryInterface@CFileSavePickerUI@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::MixIn<CFileSavePickerUI,CFileSavePickerUIBase,1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  __int64 v3; // r8
  _QWORD *v4; // r10
  __int64 v5; // r8
  _DWORD *v6; // r9
  _QWORD *v7; // r10
  __int64 v8; // r11
  __int64 result; // rax

  if ( InlineIsEqualGUID(a2, &GUID_9656c1e7_3e56_43cc_8a39_33c73d9d542b) )
  {
    *v4 = v3;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_130a644e_4409_49a4_bff6_c0e3b5ed0ddb) )
  {
    *v7 = v5 + 8;
    result = 0LL;
  }
  else
  {
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    if ( *v6 == 56
      && v6[1] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
      && v6[2] == *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
      && v6[3] == *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
    {
      *v7 = v8;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
