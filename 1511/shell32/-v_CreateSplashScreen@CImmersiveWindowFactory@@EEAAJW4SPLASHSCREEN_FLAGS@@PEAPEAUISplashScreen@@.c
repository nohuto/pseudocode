/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1805720A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805BE4D0 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(__int64 a1, char a2, IUnknown **a3)
{
  HRESULT Instance; // esi
  IUnknown *v7; // rdi
  IUnknown *SecuritySet; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0LL;
  Instance = -2147024891;
  if ( !*(_BYTE *)(a1 + 72) )
    return (unsigned int)Instance;
  SecuritySet = 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(&SecuritySet, a1 + 128);
  }
  else
  {
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveSplashScreen,
                 0LL,
                 4u,
                 &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                 (LPVOID *)&SecuritySet);
    if ( Instance < 0 )
      goto LABEL_8;
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))SecuritySet->lpVtbl[1].QueryInterface)(
                 SecuritySet,
                 *(_QWORD *)(a1 + 104),
                 a1 + 84);
    if ( Instance < 0 )
      goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&SecuritySet);
  v7 = SecuritySet;
  Instance = 0;
  *a3 = SecuritySet;
  if ( (a2 & 0x20) != 0 )
    goto LABEL_9;
  CoAllowSetForegroundWindow(v7, 0LL);
LABEL_8:
  v7 = SecuritySet;
LABEL_9:
  if ( v7 )
  {
    SecuritySet = 0LL;
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Instance;
}
