/*
 * XREFs of sub_18033B8A4 @ 0x18033B8A4
 * Callers:
 *     sub_18033B04C @ 0x18033B04C (sub_18033B04C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18033B8A4(_QWORD *a1)
{
  char v2; // al
  char v3; // dl
  _DWORD *v4; // rax
  _DWORD *v5; // rax

  v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 80LL))(*a1);
  v3 = 0;
  if ( !v2 )
  {
    v4 = (_DWORD *)a1[22];
    if ( v4 )
    {
      if ( *v4 )
        return 1;
    }
    v5 = (_DWORD *)a1[23];
    if ( v5 )
    {
      if ( *v5 )
        return 1;
    }
  }
  return v3;
}
