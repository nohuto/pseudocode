/*
 * XREFs of sub_18027F9D0 @ 0x18027F9D0
 * Callers:
 *     sub_18027FAF0 @ 0x18027FAF0 (sub_18027FAF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027F9D0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18066A140;
  *(_QWORD *)(a1 + 16) = off_18066A170;
  *(_QWORD *)(a1 + 24) = off_18066A120;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066A1D0;
  *(_QWORD *)(a1 + 16) = off_18066A200;
  *(_QWORD *)(a1 + 24) = off_18066A1B0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 52) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  return a1;
}
