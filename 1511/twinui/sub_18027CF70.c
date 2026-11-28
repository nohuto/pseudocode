/*
 * XREFs of sub_18027CF70 @ 0x18027CF70
 * Callers:
 *     sub_18027C3A0 @ 0x18027C3A0 (sub_18027C3A0.c)
 *     sub_18027C500 @ 0x18027C500 (sub_18027C500.c)
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_18027CF70(RTL_SRWLOCK *a1, __int128 *a2, _DWORD *a3)
{
  _QWORD *Ptr; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h]
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 8, &v11);
  Ptr = a1[6].Ptr;
  v7 = a1[5].Ptr;
  v10 = *a2;
  while ( v7 != Ptr )
  {
    v8 = *v7 - v10;
    if ( *v7 == (_QWORD)v10 )
      v8 = v7[1] - *((_QWORD *)&v10 + 1);
    if ( !v8 )
      break;
    v7 += 4;
  }
  *a3 = v7 != Ptr;
  sub_180141DD8(&v11);
  return 0LL;
}
