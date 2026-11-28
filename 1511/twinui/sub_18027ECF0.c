/*
 * XREFs of sub_18027ECF0 @ 0x18027ECF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18027ECF0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  if ( *(_QWORD *)(a1 + 392) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *(_QWORD *)(a1 + 392);
    *(_QWORD *)(a1 + 392) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
