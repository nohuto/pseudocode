/*
 * XREFs of ?GetPositionAndSize@TouchKeyboardExperienceManager@@UEAAJPEAUTextRect@@@Z @ 0x18041A7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TouchKeyboardExperienceManager::GetPositionAndSize(
        TouchKeyboardExperienceManager *this,
        struct TextRect *a2)
{
  if ( !a2 )
    MEMORY[0] = 1042;
  *(_DWORD *)a2 = *((_DWORD *)this + 58);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 59);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 60);
  *((_DWORD *)a2 + 3) = *((_DWORD *)this + 61);
  return 0LL;
}
