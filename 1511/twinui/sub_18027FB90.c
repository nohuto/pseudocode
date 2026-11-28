/*
 * XREFs of sub_18027FB90 @ 0x18027FB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027FDC0 @ 0x18027FDC0 (sub_18027FDC0.c)
 */

__int64 __fastcall sub_18027FB90(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 40) || !*(_QWORD *)(a1 + 48) )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 56), 0LL);
  v3 = sub_18027FDC0(a1 - 16, 2LL);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 306, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v3);
  return v4;
}
