/*
 * XREFs of sub_1803A3BDC @ 0x1803A3BDC
 * Callers:
 *     sub_1803A39F0 @ 0x1803A39F0 (sub_1803A39F0.c)
 *     sub_1803C1060 @ 0x1803C1060 (sub_1803C1060.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803A3BDC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18067E8B8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_18067EA90;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  return result;
}
