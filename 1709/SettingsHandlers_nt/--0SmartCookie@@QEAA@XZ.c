/*
 * XREFs of ??0SmartCookie@@QEAA@XZ @ 0x18002AC58
 * Callers:
 *     ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180011888 (--0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

SmartCookie *__fastcall SmartCookie::SmartCookie(SmartCookie *this)
{
  SmartCookie *result; // rax

  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_DWORD *)this + 28) = 0;
  return result;
}
