/*
 * XREFs of sub_18027BD08 @ 0x18027BD08
 * Callers:
 *     sub_18027C836 @ 0x18027C836 (sub_18027C836.c)
 *     sub_18027C9B3 @ 0x18027C9B3 (sub_18027C9B3.c)
 *     sub_18027CB3F @ 0x18027CB3F (sub_18027CB3F.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027BD08(_QWORD **a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 48LL))(**a1, *(unsigned int *)a1[1]);
  }
  return result;
}
