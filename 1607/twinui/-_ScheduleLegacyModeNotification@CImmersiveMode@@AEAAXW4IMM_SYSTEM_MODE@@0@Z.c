/*
 * XREFs of ?_ScheduleLegacyModeNotification@CImmersiveMode@@AEAAXW4IMM_SYSTEM_MODE@@0@Z @ 0x1800B7198
 * Callers:
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z @ 0x1800B72F0 (-_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x18008F230 (-GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_76760fd8d2347637ca4c9aed770147f6_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_76760fd8d2347637ca4c9aed770147f6_@@@Z @ 0x180196AA4 (--$WrapWithTask@V_lambda_76760fd8d2347637ca4c9aed770147f6_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMode::_ScheduleLegacyModeNotification(__int64 a1, int a2, int a3)
{
  struct IObjectArray *v6; // rbx
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int Count; // eax
  unsigned int Ptr; // ebx
  __int64 *v10; // rax
  _BYTE v12[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  struct IObjectArray *v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+4Ch] [rbp-14h]
  unsigned int v17; // [rsp+50h] [rbp-10h]
  unsigned int v18; // [rsp+80h] [rbp+20h] BYREF
  struct IObjectArray *v19; // [rsp+98h] [rbp+38h] BYREF

  v13 = -2LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  if ( (int)AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)(a1 + 208), &v19) >= 0 )
  {
    v6 = v19;
    GetCount = v19->lpVtbl->GetCount;
    if ( (char *)GetCount == (char *)AgileRegistrationList::AgileCallbackArray::GetCount )
      Count = AgileRegistrationList::AgileCallbackArray::GetCount(
                (AgileRegistrationList::AgileCallbackArray *)v19,
                &v18);
    else
      Count = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))GetCount)(v19, &v18);
    if ( Count >= 0 && v18 )
    {
      v14 = v6;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
      v15 = a2;
      v16 = a3;
      v17 = v18;
      Ptr = (unsigned int)CApplicationManagerUtility::g_pIAMGlobals[11].Ptr;
      v10 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_76760fd8d2347637ca4c9aed770147f6_>(
                         v12,
                         &v14);
      Windows::Internal::ComTaskPool::RunTask(3u, 2u, Ptr, 0, *v10, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v12);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
}
