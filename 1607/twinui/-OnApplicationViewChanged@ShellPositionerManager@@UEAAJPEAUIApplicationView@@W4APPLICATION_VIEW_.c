/*
 * XREFs of ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800E7AF0
 * Callers:
 *     _lambda_fd54a0dac248e9cf9b99375b3d19bed2_::operator() @ 0x18008E140 (_lambda_fd54a0dac248e9cf9b99375b3d19bed2_--operator().c)
 *     ?OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18008F4A0 (-OnApplicationViewChanged@AgileApplicationViewChangeListenerConverter@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z @ 0x180087790 (-GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z.c)
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z @ 0x180087F50 (-SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E7094 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800EA340 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180500A74 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::OnApplicationViewChanged(__int64 a1, CApplicationViewBase *a2, int a3)
{
  __int64 (__fastcall *v6)(CApplicationViewBase *, struct IShellPositionerPriority **); // rax
  int PositionerPriority; // eax
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const struct _GUID *v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  __int64 (__fastcall *v14)(CApplicationViewBase *, struct IShellPositionerPriority *); // rax
  int Instance; // eax
  __int64 v16; // rdx
  struct IShellPositionerPriority *v17[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v17[1] = (struct IShellPositionerPriority *)-2LL;
  if ( !a3 )
  {
    v17[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
    v6 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority **))(*(_QWORD *)a2 + 240LL);
    if ( v6 == CApplicationViewBase::GetPositionerPriority )
      PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, v17);
    else
      PositionerPriority = v6(a2, v17);
    if ( PositionerPriority >= 0 )
      goto LABEL_12;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
    v17[0] = 0LL;
    WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v8);
    if ( WindowForView )
    {
      PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
      if ( PropW )
      {
        Instance = PositionerPriority_CreateInstance(PropW, v11, (void **)v17);
        if ( Instance >= 0 )
          goto LABEL_9;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x368,
          (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)Instance,
          (int)v17[0]);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
    v13 = PositionerPriority_CreateInstance(*(_DWORD *)(a1 + 32), v12, v17);
    if ( v13 < 0 )
    {
      v16 = 791LL;
      goto LABEL_19;
    }
LABEL_9:
    v14 = *(__int64 (__fastcall **)(CApplicationViewBase *, struct IShellPositionerPriority *))(*(_QWORD *)a2 + 248LL);
    if ( v14 == CApplicationViewBase::SetPositionerPriority )
      v13 = CApplicationViewBase::SetPositionerPriority(a2, v17[0]);
    else
      v13 = v14(a2, v17[0]);
    if ( v13 >= 0 )
      goto LABEL_12;
    v16 = 794LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v13,
      (int)v17[0]);
LABEL_12:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
  }
  return 0LL;
}
