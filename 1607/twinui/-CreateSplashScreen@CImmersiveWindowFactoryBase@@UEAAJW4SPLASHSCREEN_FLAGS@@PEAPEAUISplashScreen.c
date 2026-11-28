/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x1800DBEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(a1 - 48) + 80LL);
  if ( v1 == CImmersiveWindowFactory::v_CreateSplashScreen )
    return CImmersiveWindowFactory::v_CreateSplashScreen();
  else
    return v1();
}
