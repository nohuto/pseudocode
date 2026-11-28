/*
 * XREFs of sub_1C0019F50 @ 0x1C0019F50
 * Callers:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C00053F0 @ 0x1C00053F0 (sub_1C00053F0.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 * Callees:
 *     sub_1C000B040 @ 0x1C000B040 (sub_1C000B040.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 */

void __fastcall sub_1C0019F50(_QWORD *Object, __int64 a2)
{
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(Object[8] + 1324LL) & 1) != 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (int)sub_1C000B040((__int64)Object, a2, &v5, (int)&Event, 1346457669) >= 0 )
    {
      if ( sub_1C0019E88(Object, a2, 0LL, 0LL, 0LL, (__int64)&Event) )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      sub_1C0018C88((__int64)Object, v5);
    }
  }
}
