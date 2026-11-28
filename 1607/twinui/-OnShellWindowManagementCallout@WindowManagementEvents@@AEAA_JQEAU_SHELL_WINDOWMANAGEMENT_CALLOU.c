/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AEAA_JQEAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x180066438
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FE9A0 (-v_WndProc@WindowManagementEvents@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1800666B0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x18008AA20 (-GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v6; // edx
  CApplicationViewManager *v7; // rbx
  HWND v8; // rdx
  __int64 (__fastcall *v9)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **); // rax
  int ViewForHwnd; // eax
  int v11; // edx
  JointResize *v12; // rcx
  __int64 v13; // r9
  __int64 (__fastcall *v14)(JointResize *__hidden, struct IApplicationView *, struct tagRECT *, int, char); // rax
  int v15; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // [rsp+20h] [rbp-40h]
  struct tagRECT v20; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  struct IApplicationView *v22; // [rsp+88h] [rbp+28h] BYREF

  v3 = 0LL;
  v4 = *((_DWORD *)a2 + 2);
  if ( !v4 )
  {
    if ( !*((_QWORD *)this + 14) )
      return v3;
    v18 = *((_QWORD *)this + 13);
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
    (*(void (__fastcall **)(__int64, _QWORD, struct IApplicationView **))(*(_QWORD *)v18 + 48LL))(
      v18,
      *(_QWORD *)a2,
      &v22);
    v15 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, _QWORD, _QWORD, _DWORD, _DWORD, char *, char *))(**((_QWORD **)this + 14) + 24LL))(
            *((_QWORD *)this + 14),
            v22,
            *(_QWORD *)((char *)a2 + 12),
            *((unsigned int *)a2 + 5),
            *((_DWORD *)a2 + 6),
            *((_DWORD *)a2 + 7),
            (char *)a2 + 32,
            (char *)a2 + 48);
    goto LABEL_10;
  }
  v6 = v4 - 1;
  if ( v6 )
  {
    if ( v6 == 1 && *((_QWORD *)this + 17) )
    {
      v7 = (CApplicationViewManager *)*((_QWORD *)this + 13);
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
      v8 = *(HWND *)a2;
      v9 = *(__int64 (__fastcall **)(CApplicationViewManager *__hidden, HWND, struct IApplicationView **))(*(_QWORD *)v7 + 48LL);
      if ( v9 == CApplicationViewManager::GetViewForHwnd )
        ViewForHwnd = CApplicationViewManager::GetViewForHwnd(v7, v8, &v22);
      else
        ViewForHwnd = v9(v7, v8, &v22);
      if ( ViewForHwnd < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x139,
          (unsigned int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
          (const char *)(unsigned int)ViewForHwnd,
          v19);
LABEL_12:
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v22);
        return v3;
      }
      v11 = *((_DWORD *)a2 + 8);
      v12 = (JointResize *)*((_QWORD *)this + 17);
      v13 = *((unsigned int *)a2 + 7);
      v20 = *(struct tagRECT *)((char *)a2 + 12);
      v14 = *(__int64 (__fastcall **)(JointResize *__hidden, struct IApplicationView *, struct tagRECT *, int, char))(*(_QWORD *)v12 + 40LL);
      if ( v14 == JointResize::OnArrangedWindowSizeStarted )
        v15 = JointResize::OnArrangedWindowSizeStarted(v12, v22, &v20, v13, v11);
      else
        v15 = ((__int64 (__fastcall *)(JointResize *, struct IApplicationView *, struct tagRECT *, __int64))v14)(
                v12,
                v22,
                &v20,
                v13);
LABEL_10:
      if ( v15 >= 0 )
        v3 = 1LL;
      goto LABEL_12;
    }
  }
  else
  {
    v17 = *((_QWORD *)this + 16);
    if ( v17 )
      return (*(int (__fastcall **)(__int64, _QWORD, _QWORD, char *, char *))(*(_QWORD *)v17 + 24LL))(
               v17,
               *(_QWORD *)a2,
               *((unsigned int *)a2 + 3),
               (char *)a2 + 16,
               (char *)a2 + 20) >= 0;
  }
  return v3;
}
