/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072CB0
 * Callers:
 *     ??$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Z @ 0x180072B8C (--$MakeAndInitialize@VCAppInfoEnumerator@@UIAppInfoEnumerator@@AEBQEAVCCacheInstance@@@Details@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  unsigned int v3; // ebx
  __int64 **v4; // r8
  __int64 *v5; // r10
  __int64 v6; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v6 = *a1;
  }
  else
  {
    if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_1137af1e_0bf4_4afa_9821_69932c7b8db9) )
      return (unsigned int)-2147467262;
    *v4 = v5;
    a1 = v5;
    v6 = *v5;
  }
  (*(void (__fastcall **)(__int64 *))(v6 + 8))(a1);
  return v3;
}
