/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800401F0
 * Callers:
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800851B8 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B3F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18011B3F0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B400 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18011B400.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  const GUID *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r10
  const GUID *v7; // rcx
  _DWORD *v8; // r9
  __int64 v9; // r10
  int v10; // eax
  void (*v11)(void); // rax
  __int64 v13; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    v11 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
    goto LABEL_11;
  }
  if ( InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || InlineIsEqualGUID(v4, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v5 = v6;
LABEL_10:
    v11 = *(void (**)(void))(**(_QWORD **)v5 + 8LL);
LABEL_11:
    v11();
    return v3;
  }
  v9 = v6 + 40;
  if ( *v8 == 947903363
    && v8[1] == *(_DWORD *)&GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data2
    && v8[2] == *(_DWORD *)GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data4
    && v8[3] == *(_DWORD *)&GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data4[4] )
  {
    *(_QWORD *)v5 = v9;
    v10 = 0;
  }
  else if ( InlineIsEqualGUID(v7, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
  {
    *(_QWORD *)v5 = v13 + 8;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v3 = v10;
  if ( v10 >= 0 )
    goto LABEL_10;
  return v3;
}
