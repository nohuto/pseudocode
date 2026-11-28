/*
 * XREFs of sub_180456960 @ 0x180456960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180456960(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rsi
  char v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 216) )
    return (unsigned int)-2147467259;
  if ( !*(_QWORD *)(a1 + 848) )
    return (unsigned int)-2147467259;
  v3 = *(_QWORD *)(a1 + 624);
  if ( !v3
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(*(_QWORD *)v3 + 56LL))(
          *(_QWORD *)(a1 + 624),
          *(_QWORD *)(a1 + 616),
          0x10000000LL,
          &v5)
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 856) + 56LL))(
          *(_QWORD *)(a1 + 856),
          *(_QWORD *)(a1 + 616),
          0x10000000LL,
          &v5)
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *))(**(_QWORD **)(a1 + 872) + 56LL))(
          *(_QWORD *)(a1 + 872),
          *(_QWORD *)(a1 + 616),
          0x10000000LL,
          &v5) )
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
