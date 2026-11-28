/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2BD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F700 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList_ea_18017F700.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  unsigned int v3; // esi
  __int64 v4; // r9
  __int64 *v5; // rdi
  __int64 v6; // rax

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  v5 = a1;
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
    if ( *(_DWORD *)a2 == 308522515
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
        return (unsigned int)-2147467262;
      *a3 = v5 + 1;
    }
    v5 = *a3;
    v6 = **a3;
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64 **, __int64))(v6 + 8))(v5, a2, a3, v4);
  return v3;
}
