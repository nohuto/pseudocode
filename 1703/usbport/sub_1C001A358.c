/*
 * XREFs of sub_1C001A358 @ 0x1C001A358
 * Callers:
 *     sub_1C001A320 @ 0x1C001A320 (sub_1C001A320.c)
 * Callees:
 *     sub_1C001A404 @ 0x1C001A404 (sub_1C001A404.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1C001A358(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( !byte_1C004A6C8 )
    return 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = sub_1C001A404(sub_1C0021E50, &Event);
  if ( !v2 )
    return 0;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1C004A590)(v2, -10000 * v1, 0LL, 0LL);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  LOBYTE(v3) = 1;
  LOBYTE(v4) = 1;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))qword_1C004A588)(v2, v4, v3, 0LL);
  return 1;
}
