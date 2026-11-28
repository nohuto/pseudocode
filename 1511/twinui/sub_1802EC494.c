/*
 * XREFs of sub_1802EC494 @ 0x1802EC494
 * Callers:
 *     sub_1802EA990 @ 0x1802EA990 (sub_1802EA990.c)
 *     sub_1802EC1D8 @ 0x1802EC1D8 (sub_1802EC1D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EBA10 @ 0x1802EBA10 (sub_1802EBA10.c)
 *     sub_1802EBC58 @ 0x1802EBC58 (sub_1802EBC58.c)
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 */

_UNKNOWN **__fastcall sub_1802EC494(__int64 a1, _QWORD *a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rsi
  __int64 v6; // r15
  __int64 v7; // rbx
  _DWORD *v8; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a2[1]; ++i )
  {
    if ( *(_BYTE *)(a1 + 108) )
    {
      v6 = *(_QWORD *)(a1 + 48);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v6 + 80LL))(
          *(_QWORD *)(a1 + 48),
          *(unsigned int *)(*a2 + 4 * i));
    }
    v7 = *a2 + 4 * i;
    result = (_UNKNOWN **)sub_1802EBA10(a1 + 16);
    if ( (int)result >= 0 )
    {
      v8 = (_DWORD *)sub_1802ECD6C(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 20), v7);
      result = (_UNKNOWN **)sub_1802EBC58((_DWORD *)(a1 + 16), v8);
    }
  }
  return result;
}
