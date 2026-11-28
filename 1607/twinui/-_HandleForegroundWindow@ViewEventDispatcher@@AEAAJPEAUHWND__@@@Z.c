/*
 * XREFs of ?_HandleForegroundWindow@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x18011FE74
 * Callers:
 *     ?SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z @ 0x18011DAE0 (-SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFrameWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ @ 0x18011CE60 (-GetFrameWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ @ 0x18011D230 (-GetWindow@ViewWrapperBase@@UEAAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewEventDispatcher::_HandleForegroundWindow(ViewEventDispatcher *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // r14
  RTL_SRWLOCK *v8; // rcx
  PVOID (__fastcall *v9)(RTL_SRWLOCK *); // rax
  HWND v10; // rax
  RTL_SRWLOCK *v11; // rcx
  PVOID (__fastcall *v12)(RTL_SRWLOCK *); // rax
  HWND v13; // rax
  int v14; // eax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v22; // [rsp+60h] [rbp+30h] BYREF
  __int64 v23; // [rsp+68h] [rbp+38h] BYREF

  v22 = 0LL;
  if ( (unsigned int)IsShellManagedWindow(a2, a2) )
  {
    v4 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v23 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)this + 35) )
    {
      while ( 1 )
      {
        v7 = *((_QWORD *)this + 34);
        v8 = *(RTL_SRWLOCK **)(v7 + 8 * v6);
        v9 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v8->Ptr + 26);
        v10 = v9 == ViewWrapperBase::GetWindow ? (HWND)ViewWrapperBase::GetWindow(v8) : (HWND)v9(v8);
        if ( v10 == a2 )
          break;
        v11 = *(RTL_SRWLOCK **)(v7 + 8 * v6);
        v12 = (PVOID (__fastcall *)(RTL_SRWLOCK *))*((_QWORD *)v11->Ptr + 27);
        v13 = v12 == ViewWrapperBase::GetFrameWindow ? (HWND)ViewWrapperBase::GetFrameWindow(v11) : (HWND)v12(v11);
        if ( v13 == a2 )
          break;
        if ( (unsigned __int64)++v6 >= *((_QWORD *)this + 35) )
          goto LABEL_25;
      }
      v5 = v6;
      v14 = 0;
    }
    else
    {
LABEL_25:
      v14 = -2147319765;
    }
    if ( v14 >= 0 )
    {
      v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 34) + 8 * v5);
      v16 = (**v15)(v15, &GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f, &v22);
      if ( v16 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x72E,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)(unsigned int)v16);
    }
  }
  v17 = *((_QWORD *)this + 28);
  v18 = v22;
  if ( v17 != v22 )
  {
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 296LL))(v17, 0LL);
      v18 = v22;
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 296LL))(v18, 1LL);
      v18 = v22;
    }
  }
  if ( *((_QWORD *)this + 28) != v18 )
  {
    v23 = v18;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v23);
    v23 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = v18;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
  }
  *((_QWORD *)this + 27) = a2;
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}
