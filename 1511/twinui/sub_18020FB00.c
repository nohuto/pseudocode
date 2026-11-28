/*
 * XREFs of sub_18020FB00 @ 0x18020FB00
 * Callers:
 *     sub_18015CE80 @ 0x18015CE80 (sub_18015CE80.c)
 *     sub_18015CE90 @ 0x18015CE90 (sub_18015CE90.c)
 *     sub_18016AB50 @ 0x18016AB50 (sub_18016AB50.c)
 *     sub_180207D78 @ 0x180207D78 (sub_180207D78.c)
 *     sub_18020A468 @ 0x18020A468 (sub_18020A468.c)
 *     sub_18020A664 @ 0x18020A664 (sub_18020A664.c)
 *     sub_18020FCE0 @ 0x18020FCE0 (sub_18020FCE0.c)
 *     sub_180210538 @ 0x180210538 (sub_180210538.c)
 *     sub_180449C9C @ 0x180449C9C (sub_180449C9C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020FB00(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 7);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 7, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 96))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
