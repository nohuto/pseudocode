/*
 * XREFs of WPP_SF_qSS @ 0x14004E450
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14004CE50 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v9; // [rsp+90h] [rbp+28h]
  __int64 v10; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  v4 = -1LL;
  if ( v10 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v10 + 2 * v5) );
  }
  if ( v9 )
  {
    do
      ++v4;
    while ( *(_WORD *)(v9 + 2 * v4) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_16d489e86a353f216146b78865e96d97_Traceguids, 18LL, (__int64 *)va);
}
