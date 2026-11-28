/*
 * XREFs of sub_1802DAF40 @ 0x1802DAF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DAF40(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = **(_QWORD **)(a1 + 128);
  if ( (a2 & 2) != 0 )
  {
    LOBYTE(a2) = (unsigned __int8)(~(_BYTE)a2 & 4) >> 2;
    (*(void (__fastcall **)(_QWORD, __int64))(v2 + 312))(*(_QWORD *)(a1 + 128), a2);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(v2 + 304))(*(_QWORD *)(a1 + 128));
  }
  return 0LL;
}
