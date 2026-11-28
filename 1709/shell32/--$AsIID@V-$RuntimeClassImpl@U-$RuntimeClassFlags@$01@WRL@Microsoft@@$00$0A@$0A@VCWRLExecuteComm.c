/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180379650
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180379C70 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180379C70.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  int IsEqualGUID; // eax
  const GUID *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int v11; // r11d
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  __int64 v14; // r9
  int v15; // ebx

  v3 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(v4, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54);
    v11 = -2147467262;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v8, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee)
      || InlineIsEqualGUID(v12, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c) )
    {
      *v9 = v10;
    }
    else if ( InlineIsEqualGUID(v13, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v9 = v14 + 8;
    }
    else
    {
      v3 = v11;
    }
    v15 = v11 & (v3 >> 31);
    if ( v15 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v15;
  }
}
