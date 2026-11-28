/*
 * XREFs of ?GetRuntimeClassName@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180418980
 * Callers:
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E52E0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E52F0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E5300 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E5310 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ModalWindowExperienceOptions::GetRuntimeClassName(ModalWindowExperienceOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions", 0x3Du, a2);
}
