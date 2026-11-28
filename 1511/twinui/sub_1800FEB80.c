/*
 * XREFs of sub_1800FEB80 @ 0x1800FEB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FEB80(__int64 a1, char a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 576);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 576) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *(_DWORD *)(a1 + 572) = -1073741823;
  sub_180077060((_QWORD *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
