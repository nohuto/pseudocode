/*
 * XREFs of ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18017B780
 * Callers:
 *     ?GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015A20 (-GetRuntimeClassName@CSlideshowFolder@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::CSlideshowFolder::GetRuntimeClassName(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.CSlideshowFolder", 0x2Fu, a2);
}
