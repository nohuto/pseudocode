/*
 * XREFs of ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18047148C
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180471620 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(
        ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 31);
  v3 = (_QWORD *)((char *)this + 208);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 26);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 48LL))(v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 45) + 32LL))(*((_QWORD *)this + 45), &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 155LL;
      goto LABEL_3;
    }
    v7 = *((_QWORD *)this + 31);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 27);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v7 + 192LL))(
           v7,
           v13,
           1LL,
           (char *)this + 216);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 156LL;
      goto LABEL_3;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    v8 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v3)(
           *v3,
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &v12);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 24LL))(*((_QWORD *)this + 27), v12);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v5 = 0;
          goto LABEL_16;
        }
        v9 = 166LL;
      }
      else
      {
        v9 = 163LL;
      }
    }
    else
    {
      v9 = 160LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    return v5;
  }
  v6 = 151LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
