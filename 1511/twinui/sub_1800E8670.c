/*
 * XREFs of sub_1800E8670 @ 0x1800E8670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020AA0 @ 0x180020AA0 (sub_180020AA0.c)
 *     sub_180020BD0 @ 0x180020BD0 (sub_180020BD0.c)
 *     sub_180020E60 @ 0x180020E60 (sub_180020E60.c)
 *     sub_1800F0E8C @ 0x1800F0E8C (sub_1800F0E8C.c)
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E8670(__int64 a1, _BYTE *a2, __int64 a3)
{
  _BYTE *v3; // rbx
  __int64 (__fastcall *v4)(); // rdi

  v3 = a2;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a2 + 24LL);
  if ( v4 == sub_1800E8720 )
    return sub_180121590(a2 + 40);
  if ( v4 == sub_180124030 )
  {
    LOBYTE(a3) = a2[49];
    LOBYTE(a2) = a2[48];
    return sub_1800F0E8C(*((_QWORD *)v3 + 5), a2, a3);
  }
  else if ( (char *)v4 == (char *)sub_180020AA0 )
  {
    return sub_180020AA0((__int64)a2, 0LL);
  }
  else if ( (char *)v4 == (char *)sub_180020BD0 )
  {
    return sub_180020BD0((__int64)a2);
  }
  else if ( (char *)v4 == (char *)sub_180020E60 )
  {
    return sub_180020E60((__int64)a2);
  }
  else
  {
    return ((__int64 (__fastcall *)(_BYTE *, _QWORD))v4)(a2, 0LL);
  }
}
