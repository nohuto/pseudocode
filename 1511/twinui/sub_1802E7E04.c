/*
 * XREFs of sub_1802E7E04 @ 0x1802E7E04
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 * Callees:
 *     sub_1802E70C4 @ 0x1802E70C4 (sub_1802E70C4.c)
 *     sub_1802E7708 @ 0x1802E7708 (sub_1802E7708.c)
 *     sub_1802E7D64 @ 0x1802E7D64 (sub_1802E7D64.c)
 */

__int64 __fastcall sub_1802E7E04(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  _QWORD *v6; // rdi
  int v7; // esi
  _QWORD *v8; // rbx

  v5 = a5;
  v6 = 0LL;
  *a5 = 0LL;
  v7 = sub_1802E7D64(a1, a2, a3, a4, &a5);
  if ( v7 >= 0 )
  {
    v8 = a5;
    v7 = sub_1802E7708((__int64)a5);
    if ( v7 < 0 )
    {
      if ( v8 )
        sub_1802E70C4(v8, 1);
    }
    else
    {
      if ( v8 )
        v6 = v8 + 1;
      *v5 = v6;
    }
  }
  return (unsigned int)v7;
}
