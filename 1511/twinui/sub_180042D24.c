/*
 * XREFs of sub_180042D24 @ 0x180042D24
 * Callers:
 *     sub_180042C5C @ 0x180042C5C (sub_180042C5C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180042D24(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0(a1 + 16);
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805FDC20;
  *(_QWORD *)(a1 + 8) = &off_1805FDBF0;
  *v1 = &off_1805F0818;
  *(_QWORD *)a1 = off_1805FDB48;
  *(_QWORD *)(a1 + 8) = off_1805FDB18;
  *v1 = off_1805FDAD0;
  *(_QWORD *)(a1 + 48) = off_1805FDAA8;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
