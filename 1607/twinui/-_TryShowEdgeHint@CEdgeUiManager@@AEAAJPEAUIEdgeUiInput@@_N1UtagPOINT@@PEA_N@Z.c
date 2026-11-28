/*
 * XREFs of ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000BB90
 * Callers:
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x18000B890 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMo.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x18034C970 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000B6D0 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000BDE0 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z @ 0x18000C760 (-GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$GetAsInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAJ@Z @ 0x18034B6D8 (--$GetAsInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z @ 0x18034BFB0 (-GetTargetApplicationFromPoint@CEdgeUiManager@@UEAAJUtagPOINT@@HPEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_TryShowEdgeHint(
        IUnknown **this,
        struct IEdgeUiInput *a2,
        char a3,
        char a4,
        struct tagPOINT Point,
        bool *a6)
{
  bool *v6; // r15
  bool v7; // si
  __int64 (__fastcall *v10)(CEdgeUiInput *__hidden, struct IEdgeUiHint **); // rax
  int Hint; // eax
  int v12; // eax
  __int64 v13; // r9
  bool v14; // bl
  unsigned __int32 v15; // ebx
  HWND v17; // rax
  HRESULT TargetApplicationFromPoint; // eax
  __int64 v19; // rdx
  struct IImmersiveApplication *v20; // rbx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  struct IEdgeUiHint *v24; // rbx
  int v25; // [rsp+20h] [rbp-60h]
  struct IEdgeUiHint *v26; // [rsp+30h] [rbp-50h] BYREF
  struct IImmersiveApplication *v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28; // [rsp+40h] [rbp-40h] BYREF
  struct IPropertyStore *v29; // [rsp+48h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v31[8]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v32; // [rsp+60h] [rbp-20h] BYREF
  int v33; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v35; // [rsp+C0h] [rbp+40h] BYREF
  int v36; // [rsp+C8h] [rbp+48h] BYREF

  LOBYTE(v36) = a4;
  v6 = a6;
  v7 = 0;
  v27 = 0LL;
  *a6 = 0;
  if ( a3 )
    goto LABEL_2;
  v17 = (HWND)(*(__int64 (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 24LL))(a2);
  ClientToScreen(v17, &Point);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  TargetApplicationFromPoint = IUnknown_QueryService(
                                 this[1],
                                 (const GUID *const)&SID_FullScreenManager,
                                 &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                                 &ppvOut);
  v15 = TargetApplicationFromPoint;
  if ( TargetApplicationFromPoint < 0 )
  {
    v19 = 619LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)TargetApplicationFromPoint,
      v25);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  TargetApplicationFromPoint = CEdgeUiManager::GetTargetApplicationFromPoint(
                                 (CEdgeUiManager *)(this + 14),
                                 Point,
                                 1,
                                 &v27);
  v15 = TargetApplicationFromPoint;
  if ( TargetApplicationFromPoint != -2147023728 )
  {
    if ( TargetApplicationFromPoint < 0 )
    {
      v19 = 625LL;
      goto LABEL_19;
    }
    TargetApplicationFromPoint = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                                   ppvOut,
                                   v27,
                                   &v36);
    v15 = TargetApplicationFromPoint;
    if ( TargetApplicationFromPoint < 0 )
    {
      v19 = 630LL;
      goto LABEL_19;
    }
    if ( v36 )
    {
      v29 = 0LL;
      v20 = v27;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v21 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _QWORD, GUID *, struct IPropertyStore **))(*(_QWORD *)v20 + 48LL))(
              v20,
              0LL,
              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              &v29);
      v15 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27C,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v21,
          v25);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        goto LABEL_28;
      }
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v31, v29);
      v33 = 11;
      v32 = PKEY_ImmersiveApplication_FullScreenSystemOverlayMode;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsInt32<_tagpropertykey>(v31, &v32, &v35) >= 0 && v35 == 1 )
      {
        v7 = 1;
        v22 = (*(__int64 (__fastcall **)(struct IEdgeUiInput *, bool **))(*(_QWORD *)a2 + 32LL))(a2, &a6);
        v15 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x288,
            (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
            (const char *)(unsigned int)v22,
            v25);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v31);
          goto LABEL_27;
        }
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        v28 = 0LL;
        if ( (int)CEdgeUiManager::_AcquireInvokerForComponent(
                    this,
                    dword_18067AFA0[(int)a6],
                    &GUID_dec04b18_357e_41d8_9b71_b991243bea34,
                    &v28) >= 0 )
          v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28) == 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_2:
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  v10 = *(__int64 (__fastcall **)(CEdgeUiInput *__hidden, struct IEdgeUiHint **))(*(_QWORD *)a2 + 104LL);
  if ( v10 == CEdgeUiInput::GetHint )
    Hint = CEdgeUiInput::GetHint(a2, &v26);
  else
    Hint = v10(a2, &v26);
  if ( Hint < 0 )
  {
    v7 = 0;
  }
  else
  {
    v12 = SHIsSameObject(this[53], (struct IUnknown *)v26);
    v14 = v12 == 0;
    if ( this[53] && (!v7 || !v12) )
      CEdgeUiManager::_HideHint((CEdgeUiManager *)this, 0LL);
    if ( v7 && v14 )
    {
      LOBYTE(v13) = 1;
      v23 = (*(__int64 (__fastcall **)(struct IEdgeUiHint *, IUnknown *, struct IImmersiveApplication *, __int64))(*(_QWORD *)v26 + 24LL))(
              v26,
              this[1],
              v27,
              v13);
      v15 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AF,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
          (const char *)(unsigned int)v23,
          v25);
        goto LABEL_8;
      }
      v24 = v26;
      if ( this[53] != (IUnknown *)v26 )
      {
        a6 = (bool *)v26;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&a6);
        a6 = (bool *)this[53];
        this[53] = (IUnknown *)v24;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&a6);
      }
    }
  }
  *v6 = v7;
  v15 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v15;
}
