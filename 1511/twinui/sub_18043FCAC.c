/*
 * XREFs of sub_18043FCAC @ 0x18043FCAC
 * Callers:
 *     sub_18043E26C @ 0x18043E26C (sub_18043E26C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043FCAC(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v2; // r14
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_1806581A0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_18068D9B8;
  *(_QWORD *)(a1 + 8) = off_18068DA08;
  *(_QWORD *)(a1 + 16) = off_18068D940;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_18068DBC0;
  *(_QWORD *)(a1 + 8) = off_18068DC10;
  *(_QWORD *)(a1 + 16) = off_18068DB88;
  sub_180034DFC((_QWORD *)(a1 + 56), a2);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  return a1;
}
