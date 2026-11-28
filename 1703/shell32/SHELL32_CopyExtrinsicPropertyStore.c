/*
 * XREFs of SHELL32_CopyExtrinsicPropertyStore @ 0x180260830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_CopyExtrinsicPropertyStore(const WCHAR *a1, const WCHAR *a2, const unsigned __int16 *a3)
{
  return Windows::Internal::FilePlaceholderHelper::CopyExtrinsicPropertyStore(a1, a2, a3);
}
