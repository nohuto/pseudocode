/*
 * XREFs of sub_1805BD3CC @ 0x1805BD3CC
 * Callers:
 *     sub_1805C2D90 @ 0x1805C2D90 (sub_1805C2D90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805BD3CC(
        _QWORD *a1,
        unsigned int (__fastcall ***a2)(_QWORD, _QWORD),
        _QWORD *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r15
  __int64 v5; // rax
  int v7; // ebp
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rsi
  int v11; // eax
  unsigned int (__fastcall ***v13)(_QWORD, _QWORD); // [rsp+68h] [rbp+10h]

  v13 = a2;
  *a4 = 0LL;
  v4 = a4;
  v5 = a1[1];
  v7 = -2147319765;
  if ( !v5 )
    return (unsigned int)v7;
  v8 = 0LL;
  v9 = v5 - 1;
  v7 = 0;
  while ( 1 )
  {
    v10 = (v9 + v8) >> 1;
    v11 = (**a2)(*(_QWORD *)(*a1 + 8 * v10), *a3);
    if ( v11 > 0 )
    {
      if ( v10 )
        v9 = v10 - 1;
      else
        v7 = -2147319765;
      goto LABEL_9;
    }
    if ( v11 >= 0 )
      break;
    v8 = v10 + 1;
LABEL_9:
    a2 = v13;
    if ( v9 < v8 )
      v7 = -2147319765;
    if ( v7 < 0 )
    {
      if ( v11 < 0 )
        v10 = v8;
      goto LABEL_19;
    }
  }
  if ( v10 )
  {
    do
    {
      if ( (**v13)(*(_QWORD *)(*a1 + 8 * v10 - 8), *a3) )
        break;
      --v10;
    }
    while ( v10 );
    v4 = a4;
  }
LABEL_19:
  *v4 = v10;
  return (unsigned int)v7;
}
