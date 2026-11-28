/*
 * XREFs of sub_1805A56A0 @ 0x1805A56A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A56A0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(a1 + 24) && *(_DWORD *)(a3 + 12) <= 1u && !*(_DWORD *)(a3 + 16) && *(_BYTE *)(a3 + 40) == 1 )
  {
    switch ( *(_DWORD *)(a3 + 20) )
    {
      case 1:
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 72LL))(a1 - 8, a3);
        break;
      case 2:
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 88LL))(a1 - 8, a3);
        break;
      case 3:
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 80LL))(a1 - 8, a3);
        break;
      case 7:
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 - 8) + 96LL))(a1 - 8, a3);
        break;
    }
  }
  return 0LL;
}
