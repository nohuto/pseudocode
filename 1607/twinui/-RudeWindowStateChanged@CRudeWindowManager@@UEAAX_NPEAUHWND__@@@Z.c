/*
 * XREFs of ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1801A6260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801A6380 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 *     ??$WrapWithTask@V_lambda_6c56532664adc161c6f3b171024301e1_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_6c56532664adc161c6f3b171024301e1_@@@Z @ 0x1801A68A4 (--$WrapWithTask@V_lambda_6c56532664adc161c6f3b171024301e1_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CRudeWindowManager::RudeWindowStateChanged(CRudeWindowManager *this, char a2, HWND a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, HWND); // rax
  int v9; // eax
  int CallbackArray; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rax
  HRESULT v13; // ebx
  struct IObjectArray *v14; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-10h]
  HWND v16; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IObjectArray *v18; // [rsp+70h] [rbp+20h] BYREF
  char *v19; // [rsp+80h] [rbp+30h] BYREF

  *((_BYTE *)this + 48) = a2;
  *((_QWORD *)this + 5) = a3;
  v5 = a2 != 0;
  if ( v5 != *((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = v5;
    v6 = *((_QWORD *)this + 15);
    v7 = *((_QWORD *)this + 14);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v6 + 24LL);
    if ( (char *)v8 == (char *)GlobalRudeWindowNotifications::OnRudeWindowStateChange )
      v9 = GlobalRudeWindowNotifications::OnRudeWindowStateChange(v6, v7, v5, a3);
    else
      v9 = v8(v6, v7, v5, a3);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)v9);
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v18);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 7, &v18);
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)CallbackArray);
    }
    else
    {
      v14 = v18;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v14);
      v15 = v5;
      v16 = a3;
      v11 = *((_DWORD *)this + 26);
      v12 = (__int64 *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_6c56532664adc161c6f3b171024301e1_>(
                         &v19,
                         &v14);
      v13 = Windows::Internal::ComTaskPool::RunTask(2u, 2u, v11, 0, *v12, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v19);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v18);
  }
}
