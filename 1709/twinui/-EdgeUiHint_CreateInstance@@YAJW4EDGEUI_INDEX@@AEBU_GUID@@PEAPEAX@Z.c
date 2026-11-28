/*
 * XREFs of ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A3CA0
 * Callers:
 *     ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x180038F30 (-SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180234C70 (-SetSite@AppBarInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A3D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800A3D30.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800A3D58 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCW_ea_1800A3D58.c)
 *     ??0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x1800A3E48 (--0EdgeUiHint@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall EdgeUiHint_CreateInstance(EDGEUI_INDEX edgeIndex, const _GUID *ppv, void **a3)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChrome> *v4; // rbx
  EdgeUiHint *v6; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint> *v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v4 = 0LL;
  v6 = (EdgeUiHint *)operator new(0x50uLL, &std::nothrow);
  if ( v6
    && (EdgeUiHint::EdgeUiHint(v6, edgeIndex),
        (v4 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChrome> *)v7) != 0LL) )
  {
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>>(
           v7,
           &GUID_d974de47_45d3_49fb_aee2_3c70b62a302d,
           a3);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x232u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", v8);
    else
      v9 = 0;
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x231u, "shell\\twinui\\edgeui\\lib\\edgeuihint.cpp", -2147024882);
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(v4);
  return v9;
}
