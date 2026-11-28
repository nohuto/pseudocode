/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050670
 * Callers:
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011AB20 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList_ea_18011AB20.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int Data1; // edx
  __int64 v7; // r10

  v3 = 0;
  *a3 = 0LL;
  Data1 = a2->Data1;
  if ( __PAIR64__(*(_DWORD *)&a2->Data2, Data1) != __PAIR64__(
                                                     *(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2,
                                                     0)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( Data1 == -1748938645
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_97c1506b_fad0_4873_8c43_8631f1f71aef.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_97c1506b_fad0_4873_8c43_8631f1f71aef.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( !InlineIsEqualGUID(a2, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
        return (unsigned int)-2147467262;
      *a3 = v7 + 8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return v3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
