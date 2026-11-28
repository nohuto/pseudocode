/*
 * XREFs of ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18003A130
 * Callers:
 *     ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003A0B0 (-InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x180436E40 (-CloseSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180436EA0 (-ContextMenuInvoked@CGridTelemetryController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetSwitchItemElementIndex@CSwitchItemGrid@@UEAAJPEAUISwitchItem@@PEA_K@Z @ 0x18003A2D0 (-GetSwitchItemElementIndex@CSwitchItemGrid@@UEAAJPEAUISwitchItem@@PEA_K@Z.c)
 *     ?Get@?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003A3D0 (-Get@-$CWeakReference@VCSwitchItemGrid@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGridTelemetryController::_GetIndexOfItem(
        CGridTelemetryController *this,
        struct ISwitchItem *a2,
        unsigned __int64 *a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v6)(__int64, GUID *, CSwitchItemGrid **); // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(CSwitchItemGrid *__hidden, struct ISwitchItem *, unsigned __int64 *); // rax
  int SwitchItemElementIndex; // eax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CSwitchItemGrid *v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 3);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, CSwitchItemGrid **))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v6 == (char *)WeakReference::CWeakReference<CSwitchItemGrid>::Get )
    v7 = WeakReference::CWeakReference<CSwitchItemGrid>::Get(v3, &GUID_25a5b310_421f_4a9e_be18_ac8ad18ba2a9, &v15);
  else
    v7 = v6(v3, &GUID_25a5b310_421f_4a9e_be18_ac8ad18ba2a9, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = 182LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\gridtelemetry.cpp",
      (const char *)v8,
      v13);
    goto LABEL_7;
  }
  v9 = *(__int64 (__fastcall **)(CSwitchItemGrid *__hidden, struct ISwitchItem *, unsigned __int64 *))(*(_QWORD *)v15 + 24LL);
  if ( v9 == CSwitchItemGrid::GetSwitchItemElementIndex )
    SwitchItemElementIndex = CSwitchItemGrid::GetSwitchItemElementIndex(v15, a2, a3);
  else
    SwitchItemElementIndex = v9(v15, a2, a3);
  v8 = SwitchItemElementIndex;
  if ( SwitchItemElementIndex < 0 )
  {
    v12 = 183LL;
    goto LABEL_12;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v8;
}
