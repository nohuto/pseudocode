/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x1802953B4
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802994E4 (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
