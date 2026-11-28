/*
 * XREFs of sub_180535180 @ 0x180535180
 * Callers:
 *     sub_1805357D0 @ 0x1805357D0 (sub_1805357D0.c)
 *     sub_180535910 @ 0x180535910 (sub_180535910.c)
 *     sub_180535A40 @ 0x180535A40 (sub_180535A40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180535180(_BYTE **a1, char a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)*a1 + 23) + 72LL))(*((_QWORD *)*a1 + 23), 0LL);
    LOBYTE(v3) = *a1[1];
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*a1 + 23) + 152LL))(*((_QWORD *)*a1 + 23), v3);
  }
  return result;
}
