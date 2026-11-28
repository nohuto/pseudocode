/*
 * XREFs of sub_18021A120 @ 0x18021A120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_18021A120(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 7), 15LL, &unk_1806AB588, *(unsigned int *)(a1 + 8));
  }
  if ( !*(_DWORD *)(a1 + 8) )
  {
    v4 = *(_QWORD *)(a1 + 280);
    if ( v4 && *(_DWORD *)(v4 + 384) && *(_DWORD *)(v4 + 388) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
    else
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 88LL))(a1, 0LL);
  }
  return 0LL;
}
