/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIMultitaskingViewTaskCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIMultitaskingViewTaskCallback@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800DB1C8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIMultitaskingViewTaskCallback@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB1C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DB1C0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const _GUID *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  __int64 v9; // r10
  int v10; // eax
  __int64 v11; // r10
  int v12; // ebx

  *ppvObject = 0LL;
  if ( !InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v7 = v9;
    }
    else
    {
      if ( *v8 == 3
        && v8[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v8[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v8[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v10 = 1;
        *v7 = v9;
      }
      else
      {
        v10 = 0;
      }
      if ( !v10 )
      {
        if ( InlineIsEqualGUID(v6, &GUID_0d1b8579_c52e_4207_89b3_9726ce949410) )
        {
          v12 = 0;
          *v7 = v11 + 40;
        }
        else
        {
          v12 = -2147467262;
        }
        if ( v12 < 0 )
          return (unsigned int)v12;
        goto LABEL_12;
      }
    }
    v12 = 0;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v12;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
