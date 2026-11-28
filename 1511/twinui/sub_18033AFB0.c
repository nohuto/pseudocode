/*
 * XREFs of sub_18033AFB0 @ 0x18033AFB0
 * Callers:
 *     sub_18033AF4C @ 0x18033AF4C (sub_18033AF4C.c)
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_18033BA3C @ 0x18033BA3C (sub_18033BA3C.c)
 *     sub_18033BC70 @ 0x18033BC70 (sub_18033BC70.c)
 */

char __fastcall sub_18033AFB0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v4 = a2;
  **(_DWORD **)a1 = sub_18033BA3C(*(_QWORD *)(a1 + 8), a2, &v7);
  if ( **(int **)a1 >= 0 )
  {
    if ( (_BYTE)v7 )
      sub_1802EDD78((__int64 *)(*(_QWORD *)(a1 + 8) + 176LL), (__int64)&v6);
    **(_DWORD **)a1 = sub_18033BC70(*(_QWORD *)(a1 + 8), v4, &v7);
    if ( **(int **)a1 >= 0 && (_BYTE)v7 )
      sub_1802EDD78((__int64 *)(*(_QWORD *)(a1 + 8) + 184LL), (__int64)&v6);
  }
  return 1;
}
