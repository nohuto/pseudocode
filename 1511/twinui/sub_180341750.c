/*
 * XREFs of sub_180341750 @ 0x180341750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 */

char __fastcall sub_180341750(int a1, __int64 a2)
{
  _DWORD *v2; // rax
  int v3; // eax
  __int64 v4; // r11
  char v5; // cl
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD **)a2;
  v7 = a1;
  if ( a1 == *v2 )
    return 1;
  v3 = sub_1802F45F4(*(_QWORD **)(a2 + 8), a2, &v7, &v8);
  v5 = 0;
  if ( v3 >= 0 )
    return 1;
  **(_BYTE **)(v4 + 16) = 0;
  return v5;
}
