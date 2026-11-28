/*
 * XREFs of sub_18030C8A0 @ 0x18030C8A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 */

__int64 __fastcall sub_18030C8A0(_BYTE *a1, int a2, _DWORD *a3)
{
  *a3 = 1;
  if ( a1[1354] && a2 == 2 && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 352LL))(a1) )
  {
    *a3 = 0;
    sub_18031D108(a1 - 8, 0LL, 0LL, 4LL);
  }
  return 0LL;
}
