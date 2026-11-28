/*
 * XREFs of ??0SmartCookie@@QEAA@XZ @ 0x180133C04
 * Callers:
 *     ??0JointResize@@QEAA@XZ @ 0x180100A94 (--0JointResize@@QEAA@XZ.c)
 *     ??0ScreenManager@@QEAA@XZ @ 0x180133A78 (--0ScreenManager@@QEAA@XZ.c)
 *     ??0WindowArrangementView@@QEAA@XZ @ 0x18052F0EC (--0WindowArrangementView@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

SmartCookie *__fastcall SmartCookie::SmartCookie(SmartCookie *this)
{
  SmartCookie *result; // rax

  *((_QWORD *)this + 12) = 0LL;
  result = this;
  *((_DWORD *)this + 26) = 0;
  return result;
}
