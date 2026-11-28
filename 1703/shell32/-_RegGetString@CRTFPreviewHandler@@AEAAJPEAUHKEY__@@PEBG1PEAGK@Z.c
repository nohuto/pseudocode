/*
 * XREFs of ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802B7514
 * Callers:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802B7158 (-_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

LSTATUS __fastcall CRTFPreviewHandler::_RegGetString(
        CRTFPreviewHandler *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  LSTATUS result; // eax

  if ( a2 )
    result = SHRegGetStringEx(a2, 0LL, L"lfFaceName", 2u, a5, 0x20u);
  else
    result = -2147024809;
  if ( result < 0 )
    return StringCchCopyW((char *)a5, 32LL, (char *)L"Lucida Console");
  return result;
}
