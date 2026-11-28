/*
 * XREFs of sub_18053D4F0 @ 0x18053D4F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053CED4 @ 0x18053CED4 (sub_18053CED4.c)
 *     sub_18053CFEC @ 0x18053CFEC (sub_18053CFEC.c)
 */

__int64 __fastcall sub_18053D4F0(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebp
  __int64 v4; // rsi
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 == 1 )
  {
    return (unsigned int)sub_18053CED4(a1, a2);
  }
  else if ( ((a3 - 2) & 0xFFFFFFF9) != 0 || a3 == 6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v6 = 0LL;
    v3 = sub_18053CFEC(a1, a2, &v6);
    if ( v3 >= 0 )
    {
      v4 = v6;
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 24) + 32LL))(*(_QWORD *)(v6 + 24), v6);
      *(_BYTE *)(v4 + 8) = 1;
    }
  }
  return (unsigned int)v3;
}
