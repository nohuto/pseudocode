/*
 * XREFs of McTemplateU0qd @ 0x1803F26A4
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x18002C070 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800AFA04 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qd(__int64 a1, __int64 a2, int a3)
{
  int v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+44h] [rbp-24h]
  int *v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]
  int v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = a3;
  v4 = 2;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v4;
  v10 = 0;
  v9 = 4;
  return McGenEventWriteUM(4LL, &Explorer_PinnedListItemRemoved, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
