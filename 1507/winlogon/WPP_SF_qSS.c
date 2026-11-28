/*
 * XREFs of WPP_SF_qSS @ 0x140043D48
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x140042790 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  _WORD *v9; // [rsp+90h] [rbp+28h]
  _WORD *v10; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _WORD *);
  v10 = va_arg(va1, _WORD *);
  v3 = -1LL;
  if ( v10 && *v10 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v10[v5] );
  }
  if ( v9 && *v9 )
  {
    do
      ++v3;
    while ( v9[v3] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_0f6f3088a2cf7e344fba52e911ce6f28_Traceguids, 18LL, (__int64 *)va);
}
