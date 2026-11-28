/*
 * XREFs of sub_180220280 @ 0x180220280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 *     sub_18021A94C @ 0x18021A94C (sub_18021A94C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802237C4 @ 0x1802237C4 (sub_1802237C4.c)
 */

__int64 __fastcall sub_180220280(LONG_PTR a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rcx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659CA0);
  v2 = sub_180219698(a1);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 7), 0x17u, (__int64)&unk_1806AB778);
  }
  Sleep(0xBB8u);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 376) + 24LL))(*(_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 16));
  sub_1802237C4(v3, *(_QWORD *)(a1 + 16));
  SetEvent(*(HANDLE *)(a1 + 368));
  sub_18021A94C((volatile signed __int32 *)a1);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659460);
  return v2;
}
