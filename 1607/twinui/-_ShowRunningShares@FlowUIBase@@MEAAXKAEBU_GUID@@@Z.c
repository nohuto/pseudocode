/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1804F2C40
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1805BCD80 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804D3F1C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f2306420ec3f566119cedc3c3f9cc932_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f2306420ec3f566119cedc3c3f9cc932_@@@Z @ 0x1804EEE44 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Det.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1804EF270 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x1804F274C (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804F2BC0 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x1804F47C8 (-ShowError@ProgressTile@@QEAAJXZ.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // r12
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  DirectUI::Value *v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  _DWORD *Children; // rax
  _DWORD *v17; // rsi
  int v18; // r15d
  __int64 v19; // r14
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  DirectUI::Element *v22; // r13
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  __int128 v31; // [rsp+20h] [rbp-40h]
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v33; // [rsp+50h] [rbp-10h]
  DirectUI::Value *v34; // [rsp+A0h] [rbp+40h] BYREF
  const struct _GUID *v35; // [rsp+B0h] [rbp+50h]
  struct DirectUI::Element *Descendent; // [rsp+B8h] [rbp+58h]

  v35 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  v6 = Descendent;
  v7 = StrToID(L"RunningSharesUI");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = v8;
  *((_BYTE *)this + 324) = 0;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v34 = 0LL;
    v14 = StrToID(L"ilProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v15, &v34);
    v17 = Children;
    if ( !Children )
      goto LABEL_22;
    v18 = *Children & 0xFFFFFFF;
    v19 = v18 - 1;
    if ( v18 - 1 >= 0 )
    {
      while ( 1 )
      {
        v20 = v17 + 2;
        if ( (*v17 & 0x10000000) != 0 )
          v21 = (_QWORD *)*v20;
        else
          v21 = v17 + 2;
        v22 = (DirectUI::Element *)v21[v19];
        if ( DirectUI::Element::GetLayoutPos(v22) == -3 )
          DirectUI::Element::Destroy(v22, 1);
        if ( (*v17 & 0x10000000) != 0 )
          v20 = (_QWORD *)*v20;
        v23 = (DirectUI::Element *)element_cast<ProgressTile>(v20[v19]);
        v24 = v23;
        v25 = *((_QWORD *)v23 + 47) - *(_QWORD *)&v35->Data1;
        if ( !v25 )
          v25 = *((_QWORD *)v23 + 48) - *(_QWORD *)v35->Data4;
        if ( !v25 )
          break;
        if ( --v19 < 0 )
          goto LABEL_21;
      }
      ProgressTile::ShowError(v23);
      v26 = StrToID(L"eErrorCancel");
      *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(v24, v26);
    }
LABEL_21:
    if ( !v18 )
    {
LABEL_22:
      v27 = StrToID(L"eNoRunningShare");
      v28 = DirectUI::Element::FindDescendent(this, v27);
      DirectUI::Element::SetLayoutPos(v28, -1);
      v29 = StrToID(L"eRunningShareList");
      v30 = DirectUI::Element::FindDescendent(this, v29);
      DirectUI::Element::SetLayoutPos(v30, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v34);
    v6 = Descendent;
  }
  else
  {
    *((_QWORD *)&v31 + 1) = v8;
    *(_QWORD *)&v31 = this;
    v32 = v31;
    v33 = v6;
    v10 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f2306420ec3f566119cedc3c3f9cc932_,1>,_lambda_f2306420ec3f566119cedc3c3f9cc932_ &>(
            (__int64 *)&v34,
            &v32);
    v12 = *v10;
    *v10 = 0LL;
    v13 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v13,
        v11);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 136LL))(*((_QWORD *)this + 28), v12);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_ViewToRunningShares);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 45) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
