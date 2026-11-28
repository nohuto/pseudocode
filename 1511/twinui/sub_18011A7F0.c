/*
 * XREFs of sub_18011A7F0 @ 0x18011A7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011A7F0(__int64 a1, void (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, void (__fastcall ***)(_QWORD, void *, __int64 *)); // rbx

  v3 = *(__int64 (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, void *, __int64 *)))(a1 + 24);
  if ( v3 == sub_18009F960 )
    return sub_18009F960(*(_QWORD *)(a1 + 16), a2);
  else
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v3)(*(_QWORD *)(a1 + 16), a2, a3);
}
