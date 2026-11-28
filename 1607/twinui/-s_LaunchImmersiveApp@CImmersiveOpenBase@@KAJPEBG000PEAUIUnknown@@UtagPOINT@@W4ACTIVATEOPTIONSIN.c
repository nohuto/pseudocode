/*
 * XREFs of ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x180163C90
 * Callers:
 *     ?Execute@CSystemSettingsOpenExecute@@UEAAJXZ @ 0x18003B590 (-Execute@CSystemSettingsOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CImmersiveAppOpenExecute@@UEAAJXZ @ 0x180158320 (-Execute@CImmersiveAppOpenExecute@@UEAAJXZ.c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x1803EE840 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     wcscmp_0 @ 0x1801D8F26 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18058DC8C (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

__int64 CImmersiveOpenBase::s_LaunchImmersiveApp(const wchar_t *a1, const wchar_t *a2, __int64 a3, ...)
{
  __int64 v6; // r8
  HRESULT v7; // ebx
  LPVOID v8; // rbx
  HMONITOR v9; // rax
  __int64 v10; // rdi
  HMONITOR v11; // rbx
  LPVOID v12; // rbx
  void *v13; // rcx
  IUnknown *pUnk; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v20[4]; // [rsp+58h] [rbp-28h] BYREF
  int v21; // [rsp+5Ch] [rbp-24h]
  _BYTE v22[4]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v23[4]; // [rsp+64h] [rbp-1Ch] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+C8h] [rbp+48h] BYREF
  va_list ppvOuta; // [rsp+C8h] [rbp+48h]
  IUnknown *punk; // [rsp+D0h] [rbp+50h]
  POINT pt; // [rsp+D8h] [rbp+58h]
  __int64 v30; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(ppvOuta, a3);
  ppvOut = va_arg(va1, void *);
  punk = va_arg(va1, IUnknown *);
  pt = va_arg(va1, POINT);
  v30 = va_arg(va1, _QWORD);
  if ( !wcscmp_0(a1, L"Microsoft.Windows.Cortana_cw5n1h2txyewy!CortanaUI") )
  {
    if ( !a2 || !*a2 )
      a2 = L"StartMode=Proactive&QuerySource=Tile";
    LOBYTE(v6) = 1;
    return (unsigned int)LaunchCortanaApp(a2, 0LL, v6);
  }
  else
  {
    memset_0(&v19, 0, 0x28uLL);
    v21 = v30;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34,
           &GUID_a2b8c352_914a_45ae_9f86_46236719c5c8,
           (void **)ppvOuta) >= 0 )
    {
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v20);
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v22);
      (*(void (__fastcall **)(void *, _BYTE *, _BYTE *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v23, v25);
      (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v24);
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           &ppv);
    if ( v7 >= 0 )
    {
      v8 = ppv;
      v18 = 0LL;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      v7 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             &v17);
      if ( v7 >= 0 )
      {
        v9 = MonitorFromPoint(pt, 1u);
        v10 = v17;
        v11 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        (*(void (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v18);
        v12 = ppv;
        pUnk = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        v7 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, IUnknown **))(*(_QWORD *)v12 + 24LL))(
               v12,
               &SID_SwitchController,
               &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
               &pUnk);
        if ( v7 >= 0 )
        {
          v19 = v18;
          CoAllowSetForegroundWindow(pUnk, 0LL);
          v7 = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, __int64, __int64 *))pUnk->__vftable[1].QueryInterface)(
                 pUnk,
                 a1,
                 a2,
                 a3,
                 &v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v13 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
