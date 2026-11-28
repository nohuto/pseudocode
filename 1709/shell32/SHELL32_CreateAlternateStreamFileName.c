/*
 * XREFs of SHELL32_CreateAlternateStreamFileName @ 0x18025DA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateAlternateStreamFileName(
        const WCHAR *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  return Windows::Internal::FilePlaceholderHelper::CreateAlternateStreamFileName(a1, a2, a3, a4);
}
