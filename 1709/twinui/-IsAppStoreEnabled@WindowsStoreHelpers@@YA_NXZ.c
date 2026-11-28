/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x18027B504
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18027F7A8 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall WindowsStoreHelpers::IsAppStoreEnabled()
{
  char v0; // bl
  int fTmp; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &fTmp) < 0
     || !fTmp)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &fTmp) < 0
     || !fTmp) )
  {
    return 1;
  }
  return v0;
}
