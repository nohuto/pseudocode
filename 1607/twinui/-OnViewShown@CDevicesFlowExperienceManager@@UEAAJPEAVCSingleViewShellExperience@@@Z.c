/*
 * XREFs of ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1803613D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x180361AD4 (-_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ.c)
 *     ?GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z @ 0x18037D514 (-GetViewWindow@CBaseTrayFlyoutExperienceManager@@QEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewShown(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  LPVOID *ppv; // rdi
  HRESULT ViewWindow; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  const char *v8; // r9
  LPVOID v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+18h] BYREF

  CDevicesFlowExperienceManager::_StopTimer((CDevicesFlowExperienceManager *)((char *)this - 64));
  ppv = (LPVOID *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) || !*((_BYTE *)this + 56) )
    return 0LL;
  ViewWindow = CBaseTrayFlyoutExperienceManager::GetViewWindow(*((CBaseTrayFlyoutExperienceManager **)this + 1), &hWnd);
  v5 = ViewWindow;
  if ( ViewWindow < 0 )
  {
    v6 = 230LL;
    goto LABEL_5;
  }
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    v9 = *ppv;
    if ( *ppv )
    {
      *ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ViewWindow = CoCreateInstance(&CLSID_OSTaskCompletion, 0LL, 1u, &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558, ppv);
    v5 = ViewWindow;
    if ( ViewWindow >= 0 )
    {
      ViewWindow = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, dwProcessId, 8LL);
      v5 = ViewWindow;
      if ( ViewWindow >= 0 )
        return v5;
      v6 = 235LL;
    }
    else
    {
      v6 = 233LL;
    }
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      (const char *)(unsigned int)ViewWindow);
    return v5;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xE8,
           (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
           v8);
}
