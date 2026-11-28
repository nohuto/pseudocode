/*
 * XREFs of sub_180054178 @ 0x180054178
 * Callers:
 *     sub_1800541E0 @ 0x1800541E0 (sub_1800541E0.c)
 *     sub_180054430 @ 0x180054430 (sub_180054430.c)
 *     sub_180054600 @ 0x180054600 (sub_180054600.c)
 * Callees:
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     sub_180054EB0 @ 0x180054EB0 (sub_180054EB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180054178(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  void (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 104) )
  {
    if ( *(_BYTE *)(a1 + 105) )
    {
      v1 = a1 + 176;
      v2 = *(_QWORD *)(a1 + 176);
      if ( v2 )
      {
        v3 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL);
        if ( (char *)v3 == (char *)sub_180054EB0 )
          sub_180054EB0(*(_QWORD *)(a1 + 176));
        else
          v3(*(_QWORD *)(a1 + 176));
        return sub_180054D24(v1);
      }
    }
  }
  return result;
}
