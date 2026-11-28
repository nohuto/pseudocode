/*
 * XREFs of sub_1800989D0 @ 0x1800989D0
 * Callers:
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_180160160 @ 0x180160160 (sub_180160160.c)
 *     sub_180160170 @ 0x180160170 (sub_180160170.c)
 *     sub_180160180 @ 0x180160180 (sub_180160180.c)
 *     sub_180160190 @ 0x180160190 (sub_180160190.c)
 *     sub_1801601A0 @ 0x1801601A0 (sub_1801601A0.c)
 *     sub_1801601B0 @ 0x1801601B0 (sub_1801601B0.c)
 *     sub_1801601C0 @ 0x1801601C0 (sub_1801601C0.c)
 *     sub_1801601D0 @ 0x1801601D0 (sub_1801601D0.c)
 *     sub_1801601E0 @ 0x1801601E0 (sub_1801601E0.c)
 *     sub_1801601F0 @ 0x1801601F0 (sub_1801601F0.c)
 *     sub_180160200 @ 0x180160200 (sub_180160200.c)
 *     sub_180160210 @ 0x180160210 (sub_180160210.c)
 * Callees:
 *     sub_180098680 @ 0x180098680 (sub_180098680.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800989D0(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt
  void *(__fastcall *v5)(void *, char); // rdi

  v1 = *((_QWORD *)a1 + 25);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 25, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_4;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_4:
  if ( !v2 )
  {
    if ( a1 )
    {
      v5 = *(void *(__fastcall **)(void *, char))(*a1 + 72);
      if ( v5 == sub_180098680 )
        sub_180098680((void *)a1, 1);
      else
        v5((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
