/*
 * XREFs of ?ShowLauncherOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIImmersiveMonitor@@W4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180043FA0
 * Callers:
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x180058204 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 *     ?OnPointerUp@TabletModeCoverWindow@@AEAAXXZ @ 0x1805366C8 (-OnPointerUp@TabletModeCoverWindow@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::ShowLauncherOnMonitor(IUnknown *a1, unsigned int a2, int a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  __int64 v8; // rdx
  void *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v15; // [rsp+60h] [rbp+30h] BYREF
  int v16; // [rsp+68h] [rbp+38h] BYREF

  v15 = a3;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 150LL;
    goto LABEL_22;
  }
  v15 = 0;
  v5 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 154LL;
    goto LABEL_22;
  }
  if ( v16 )
  {
    v13 = 0LL;
    v9 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 88LL))(v9, &v13);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 96LL))(v13, v13, &v15);
      v6 = v10;
      if ( v10 >= 0 )
      {
        if ( v15 || (v10 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut), v6 = v10, v10 >= 0) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
          goto LABEL_4;
        }
        v11 = 163LL;
      }
      else
      {
        v11 = 159LL;
      }
    }
    else
    {
      v11 = 158LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\common\\multimonhelpers.cpp",
      (const char *)(unsigned int)v10,
      (int)ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_8;
  }
LABEL_4:
  if ( !v15 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, IUnknown *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, a1);
    v6 = v5;
    if ( v5 < 0 )
    {
      v8 = 170LL;
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, 4LL);
      v6 = v5;
      if ( v5 >= 0 )
        goto LABEL_7;
      v8 = 171LL;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\common\\multimonhelpers.cpp",
      (const char *)(unsigned int)v5,
      (int)ppvOut);
    goto LABEL_8;
  }
LABEL_7:
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v6;
}
