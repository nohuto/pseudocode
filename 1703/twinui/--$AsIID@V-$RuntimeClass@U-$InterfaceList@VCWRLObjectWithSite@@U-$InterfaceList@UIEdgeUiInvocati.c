/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18000B378
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInvocation@@U?$InterfaceList@UIEdgeUiMouseInvocation@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIEdgeUiSecondaryTouchInvocation@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B370 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIEdgeUiIn.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *implements,
        const _GUID *riid,
        void **ppvObject)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r10
  const _GUID *v9; // rcx
  __int64 v10; // r10
  const _GUID *v12; // rcx
  __int64 v13; // r10
  unsigned int v14; // r11d

  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352);
    if ( IsEqualGUID )
      *v4 = v6;
    v7 = IsEqualGUID == 0 ? 0x80004002 : 0;
    if ( !IsEqualGUID )
    {
      v8 = v6 + 16;
      if ( *(_DWORD *)v5 == -557823208
        && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data2
        && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data4
        && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_dec04b18_357e_41d8_9b71_b991243bea34.Data4[4] )
      {
        *v4 = v8;
        v7 = 0;
        goto LABEL_10;
      }
      if ( InlineIsEqualGUID((const _GUID *)v5, &GUID_ae50431b_f86a_4c3c_b11d_2910d9407613)
        || InlineIsEqualGUID(v9, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef) )
      {
        *v4 = v10;
LABEL_8:
        v7 = 0;
        goto LABEL_9;
      }
      if ( InlineIsEqualGUID(v12, &GUID_d1146a42_cb9f_42fa_9861_68cbecbc6132) )
      {
        *v4 = v13 + 8;
        goto LABEL_8;
      }
      v7 = v14;
    }
LABEL_9:
    if ( (v7 & 0x80000000) != 0 )
      return v7;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return v7;
  }
  *ppvObject = implements;
  ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiMouseInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IEdgeUiSecondaryTouchInvocation,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **, const _GUID *))implements->AddRef)(
    implements,
    riid,
    ppvObject,
    riid);
  return 0LL;
}
