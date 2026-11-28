/*
 * XREFs of ?GetRuntimeClassName@ModalWindowExperienceOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18030DF90
 * Callers:
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801323C0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801323D0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801323E0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801323F0 (-GetRuntimeClassName@ModalWindowExperienceOptions@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall ModalWindowExperienceOptions::GetRuntimeClassName(
        ModalWindowExperienceOptions *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions", 0x3Du, runtimeName);
}
