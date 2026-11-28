/*
 * XREFs of ?AddFirstView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z @ 0x1800BA2A4
 * Callers:
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z @ 0x180096E3C (-_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z @ 0x1800B930C (-PresentWindowInFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUITaskWindow@@@Z.c)
 *     ?_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z @ 0x1800B96FC (-_InsertWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJPEAUITaskWindow@@_K@Z.c)
 *     ?PrepareApplicationForLaunch@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUITaskWindow@@@Z @ 0x1800B9938 (-PrepareApplicationForLaunch@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUITaskWindow@@@Z.c)
 *     ?s_CreateInstance@CTaskWindow@@SAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4TASK_WINDOW_TYPE@@PEAUIImmersiveApplicationInternal@@PEBUtagRECT@@PEBUAPPLICATION_VIEW_DATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DD378 (-s_CreateInstance@CTaskWindow@@SAJPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::AddFirstView(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct ITaskWindow *a3)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rcx
  __int128 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  int Instance; // edi
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // xmm2_8
  struct ITaskWindow *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]

  v16[1] = (struct ITaskWindow *)-2LL;
  v16[0] = 0LL;
  if ( !a3 )
  {
    v6 = 0LL;
    v7 = (_DWORD *)((char *)this + 16);
    if ( *v7 <= v7[2]
      && v7[1] <= v7[3]
      && (v6 = v7,
          v14 = *(_OWORD *)((char *)this + 56),
          v15 = *((_QWORD *)this + 9),
          v19 = *((_DWORD *)this + 20),
          v17 = v14,
          v18 = v15,
          v7) )
    {
      v8 = &v17;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = *((_QWORD *)this + 15);
    if ( v9 )
      v10 = v9 + 80;
    else
      v10 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v16);
    Instance = CTaskWindow::s_CreateInstance(0LL, a2, 1LL, v10, v6, v8);
    goto LABEL_8;
  }
  v13 = *((_QWORD *)this + 15);
  if ( v13 )
    v13 += 80LL;
  LODWORD(v17) = 2;
  *((_QWORD *)&v17 + 1) = 0LL;
  v18 = v13;
  v19 = 0;
  v20 = 0LL;
  Instance = (*(__int64 (__fastcall **)(struct ITaskWindow *, __int128 *))(*(_QWORD *)a3 + 184LL))(a3, &v17);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v16, (__int64)a3);
LABEL_8:
    if ( Instance >= 0 )
    {
      CImmersiveApp::CImmersiveWindowCollection::PrepareApplicationForLaunch(this, v16[0]);
      Instance = CImmersiveApp::CImmersiveWindowCollection::_InsertWindow(this, v16[0], 0LL);
      if ( Instance >= 0 )
        CImmersiveApp::CImmersiveWindowCollection::PresentWindowInFrame(this, v16[0]);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v16);
  return (unsigned int)Instance;
}
