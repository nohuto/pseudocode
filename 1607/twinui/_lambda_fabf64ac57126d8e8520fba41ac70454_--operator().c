/*
 * XREFs of _lambda_fabf64ac57126d8e8520fba41ac70454_::operator() @ 0x18012EFD4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012EF60 (-Run@-$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z @ 0x1800BD900 (-GetTitleBar@CApplicationFrameWrapper@@UEAAJPEAPEAUIApplicationFrameTitleBar@@@Z.c)
 *     ?GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z @ 0x18012F6F0 (-GetShowOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SHOW_OPTIONS@@0@Z.c)
 *     ?GetVisibility@ApplicationViewTitlebarConfiguration@@UEAAJPEAH@Z @ 0x18012F710 (-GetVisibility@ApplicationViewTitlebarConfiguration@@UEAAJPEAH@Z.c)
 *     ?GetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_BUTTONS@@0@Z @ 0x18012F730 (-GetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_BUTTONS@@0@Z.c)
 *     ?GetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SYSTEM_MENU_ITEMS@@@Z @ 0x18012F750 (-GetEnabledSystemMenuItems@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_SYSTEM_MENU.c)
 *     ?GetDragOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_DRAG_OPTIONS@@@Z @ 0x18012F770 (-GetDragOptions@ApplicationViewTitlebarConfiguration@@UEAAJPEAW4TITLE_BAR_DRAG_OPTIONS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_fabf64ac57126d8e8520fba41ac70454_::operator()(ApplicationViewTitlebarConfiguration **a1)
{
  CApplicationFrameWrapper *v2; // rdi
  __int64 (__fastcall *v3)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **); // rax
  int TitleBar; // eax
  ApplicationViewTitlebarConfiguration *v5; // rcx
  __int64 (__fastcall *v6)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *); // rax
  int ShowOptions; // eax
  ApplicationViewTitlebarConfiguration *v8; // rcx
  __int64 (__fastcall *v9)(ApplicationViewTitlebarConfiguration *__hidden, int *); // rax
  int Visibility; // eax
  ApplicationViewTitlebarConfiguration *v11; // rcx
  __int64 (__fastcall *v12)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_BUTTONS *, enum TITLE_BAR_BUTTONS *); // rax
  int VisibleButtons; // eax
  ApplicationViewTitlebarConfiguration *v14; // rcx
  __int64 (__fastcall *v15)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SYSTEM_MENU_ITEMS *); // rax
  int EnabledSystemMenuItems; // eax
  ApplicationViewTitlebarConfiguration *v17; // rcx
  __int64 (__fastcall *v18)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_DRAG_OPTIONS *); // rax
  int DragOptions; // eax
  unsigned int v21; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+24h] [rbp-1Ch] BYREF
  unsigned int v23; // [rsp+28h] [rbp-18h] BYREF
  struct IApplicationFrameTitleBar *v24[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v25; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v26; // [rsp+68h] [rbp+28h] BYREF
  int v27; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v28; // [rsp+78h] [rbp+38h] BYREF

  v24[1] = (struct IApplicationFrameTitleBar *)-2LL;
  v24[0] = 0LL;
  v2 = (CApplicationFrameWrapper *)*((_QWORD *)a1[1] + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  v3 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, struct IApplicationFrameTitleBar **))(*(_QWORD *)v2 + 144LL);
  if ( v3 == CApplicationFrameWrapper::GetTitleBar )
    TitleBar = CApplicationFrameWrapper::GetTitleBar(v2, v24);
  else
    TitleBar = v3(v2, v24);
  if ( TitleBar >= 0 )
  {
    v5 = *a1;
    v6 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SHOW_OPTIONS *, enum TITLE_BAR_SHOW_OPTIONS *))(*(_QWORD *)*a1 + 48LL);
    if ( v6 == ApplicationViewTitlebarConfiguration::GetShowOptions )
      ShowOptions = ApplicationViewTitlebarConfiguration::GetShowOptions(
                      v5,
                      (enum TITLE_BAR_SHOW_OPTIONS *)&v26,
                      (enum TITLE_BAR_SHOW_OPTIONS *)&v25);
    else
      ShowOptions = v6(v5, (enum TITLE_BAR_SHOW_OPTIONS *)&v26, (enum TITLE_BAR_SHOW_OPTIONS *)&v25);
    if ( ShowOptions >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, _QWORD, _QWORD))(*(_QWORD *)v24[0] + 48LL))(
        v24[0],
        v26,
        v25);
    v8 = *a1;
    v9 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, int *))(*(_QWORD *)*a1 + 32LL);
    if ( v9 == ApplicationViewTitlebarConfiguration::GetVisibility )
      Visibility = ApplicationViewTitlebarConfiguration::GetVisibility(v8, &v27);
    else
      Visibility = v9(v8, &v27);
    if ( Visibility >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, bool))(*(_QWORD *)v24[0] + 32LL))(v24[0], v27 != 0);
    v11 = *a1;
    v12 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_BUTTONS *, enum TITLE_BAR_BUTTONS *))(*(_QWORD *)*a1 + 64LL);
    if ( v12 == ApplicationViewTitlebarConfiguration::GetVisibleButtons )
      VisibleButtons = ApplicationViewTitlebarConfiguration::GetVisibleButtons(
                         v11,
                         (enum TITLE_BAR_BUTTONS *)&v21,
                         (enum TITLE_BAR_BUTTONS *)&v28);
    else
      VisibleButtons = v12(v11, (enum TITLE_BAR_BUTTONS *)&v21, (enum TITLE_BAR_BUTTONS *)&v28);
    if ( VisibleButtons >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, _QWORD, _QWORD))(*(_QWORD *)v24[0] + 88LL))(
        v24[0],
        v21,
        v28);
    v14 = *a1;
    v15 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_SYSTEM_MENU_ITEMS *))(*(_QWORD *)*a1 + 80LL);
    if ( v15 == ApplicationViewTitlebarConfiguration::GetEnabledSystemMenuItems )
      EnabledSystemMenuItems = ApplicationViewTitlebarConfiguration::GetEnabledSystemMenuItems(
                                 v14,
                                 (enum TITLE_BAR_SYSTEM_MENU_ITEMS *)&v22);
    else
      EnabledSystemMenuItems = v15(v14, (enum TITLE_BAR_SYSTEM_MENU_ITEMS *)&v22);
    if ( EnabledSystemMenuItems >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, _QWORD))(*(_QWORD *)v24[0] + 56LL))(v24[0], v22);
    v17 = *a1;
    v18 = *(__int64 (__fastcall **)(ApplicationViewTitlebarConfiguration *__hidden, enum TITLE_BAR_DRAG_OPTIONS *))(*(_QWORD *)*a1 + 96LL);
    if ( v18 == ApplicationViewTitlebarConfiguration::GetDragOptions )
      DragOptions = ApplicationViewTitlebarConfiguration::GetDragOptions(v17, (enum TITLE_BAR_DRAG_OPTIONS *)&v23);
    else
      DragOptions = v18(v17, (enum TITLE_BAR_DRAG_OPTIONS *)&v23);
    if ( DragOptions >= 0 )
      (*(void (__fastcall **)(struct IApplicationFrameTitleBar *, _QWORD))(*(_QWORD *)v24[0] + 104LL))(v24[0], v23);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
}
