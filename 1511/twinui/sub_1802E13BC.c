/*
 * XREFs of sub_1802E13BC @ 0x1802E13BC
 * Callers:
 *     sub_1802E0550 @ 0x1802E0550 (sub_1802E0550.c)
 *     sub_1802E05C0 @ 0x1802E05C0 (sub_1802E05C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 *     sub_1805ABAD8 @ 0x1805ABAD8 (sub_1805ABAD8.c)
 */

__int64 __fastcall sub_1802E13BC(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  char v5; // bp
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v10[3]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h]

  *a2 = 0LL;
  v2 = 0;
  memset(v10, 0, sizeof(v10));
  v5 = 1;
  v6 = *(_DWORD *)(a1 + 8) - 1;
  v7 = v6;
  if ( v6 < 0 )
  {
LABEL_12:
    v2 = sub_1802524C4(v10, a2);
  }
  else
  {
    v8 = 32LL * v6;
    while ( v2 >= 0 )
    {
      if ( v5 )
        v5 = 0;
      else
        v2 = sub_1802507F0(v10, (__int64)L",");
      if ( v2 >= 0 )
      {
        v2 = sub_1805ABAD8(*(unsigned int *)(*(_QWORD *)a1 + v8), v11);
        if ( v2 >= 0 )
          v2 = sub_1802507F0(v10, v12);
      }
      v8 -= 32LL;
      if ( --v7 < 0 )
      {
        if ( v2 < 0 )
          break;
        goto LABEL_12;
      }
    }
  }
  sub_1800C57DC((__int64)v10);
  return (unsigned int)v2;
}
