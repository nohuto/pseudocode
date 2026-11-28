/*
 * XREFs of ?SetPageSessionId@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJU_GUID@@@Z @ 0x180018230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetPageSessionId(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  xmmword_1804073E8 = (__int128)*a2;
  *(struct _GUID *)((char *)this + 88) = *a2;
  return result;
}
