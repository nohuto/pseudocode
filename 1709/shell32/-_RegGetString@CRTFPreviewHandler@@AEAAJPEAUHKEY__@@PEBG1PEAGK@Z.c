/*
 * XREFs of ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802B51A4
 * Callers:
 *     ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802B4DE8 (-_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
