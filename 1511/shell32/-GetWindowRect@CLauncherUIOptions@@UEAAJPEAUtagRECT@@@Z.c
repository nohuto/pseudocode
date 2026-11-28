/*
 * XREFs of ?GetWindowRect@CLauncherUIOptions@@UEAAJPEAUtagRECT@@@Z @ 0x1801776E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetWindowRect(CLauncherUIOptions *this, struct tagRECT *a2)
{
  *a2 = *(struct tagRECT *)((char *)this + 68);
  return *((unsigned int *)this + 21);
}
