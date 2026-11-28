/*
 * XREFs of sub_1803944D0 @ 0x1803944D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803944D0(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 24) )
    return (***(__int64 (__fastcall ****)(_QWORD, void *, _QWORD *))(a1 + 24))(*(_QWORD *)(a1 + 24), &unk_180620130, a2);
  else
    return 2147500037LL;
}
