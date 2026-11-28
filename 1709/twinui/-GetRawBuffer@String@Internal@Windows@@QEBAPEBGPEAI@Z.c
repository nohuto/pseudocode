/*
 * XREFs of ?GetRawBuffer@String@Internal@Windows@@QEBAPEBGPEAI@Z @ 0x18015F0E8
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801D32B0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     <none>
 */

PCWSTR __fastcall Windows::Internal::String::GetRawBuffer(Windows::Internal::String *this, unsigned int *length)
{
  return WindowsGetStringRawBuffer(this->_hstring, length);
}
