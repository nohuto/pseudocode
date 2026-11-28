/*
 * XREFs of ?OnSystemVisualChanged@CSplashScreen@@QEAAXW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800B621C
 * Callers:
 *     ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z @ 0x1800B9C34 (-RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z.c)
 *     ?ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core_0000_0017_0001@@W4GHOST_STATUS@@@Z @ 0x1800B9CE0 (-ShowSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4__MIDL___MIDL_itf_shpriv_core.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_ca324c265ed58b3d9541d2204f682216_@@@Z @ 0x1800B40C4 (--$CreateAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@YA-AV-$ComPtr@UIA.c)
 *     ?QueueAsyncCallback@CFrameApplicationPresentation@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800BB4A0 (-QueueAsyncCallback@CFrameApplicationPresentation@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSplashScreen::OnSystemVisualChanged(__int64 a1, int a2)
{
  char v3; // al
  signed __int64 v4; // rax
  int v5; // r10d
  signed __int64 v6; // rtt
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  CFrameApplicationPresentation *v9; // rcx
  __int64 (__fastcall *v10)(CFrameApplicationPresentation *__hidden, struct IAsyncCallback *); // rax
  int v11; // eax
  volatile int *v12; // rdx
  volatile int *v13; // rdx
  volatile signed __int64 *v14[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IAsyncCallback *v15; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int64 *v16; // [rsp+58h] [rbp+20h] BYREF

  v14[1] = (volatile signed __int64 *)-2LL;
  if ( a2 == 1 )
  {
    v3 = 0;
  }
  else
  {
    if ( a2 )
      return;
    v3 = 1;
  }
  if ( v3 != *(_BYTE *)(a1 + 120) )
  {
    *(_BYTE *)(a1 + 120) = v3;
    if ( v3 )
    {
      v14[0] = (volatile signed __int64 *)a1;
      v4 = *(_QWORD *)(a1 + 56);
      v5 = 0x7FFFFFFF;
      while ( v4 >= 0 )
      {
        if ( (_DWORD)v4 != 0x7FFFFFFF )
        {
          v6 = v4;
          v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v4 + 1, v4);
          if ( v6 != v4 )
            continue;
        }
        goto LABEL_13;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v4 + 16));
LABEL_13:
      v16 = (volatile signed __int64 *)a1;
      v7 = *(_QWORD *)(a1 + 56);
      while ( v7 >= 0 )
      {
        if ( (_DWORD)v7 != v5 )
        {
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_19;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v7 + 16));
LABEL_19:
      CreateAsyncCallbackWithLambda<_lambda_ca324c265ed58b3d9541d2204f682216_>((volatile int **)&v15);
      if ( v15 )
      {
        v9 = *(CFrameApplicationPresentation **)(a1 + 112);
        v10 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IAsyncCallback *))(*(_QWORD *)v9 + 176LL);
        if ( v10 == CFrameApplicationPresentation::QueueAsyncCallback )
          v11 = CFrameApplicationPresentation::QueueAsyncCallback(v9, v15);
        else
          v11 = v10(v9, v15);
        if ( v11 >= 0 )
          *(_BYTE *)(a1 + 121) = 1;
      }
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v15);
      Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v16, v12);
      Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(v14, v13);
    }
  }
}
