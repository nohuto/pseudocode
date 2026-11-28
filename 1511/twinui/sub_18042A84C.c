/*
 * XREFs of sub_18042A84C @ 0x18042A84C
 * Callers:
 *     sub_18042A780 @ 0x18042A780 (sub_18042A780.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18042A84C(__int64 a1, _DWORD *a2)
{
  int v3; // ecx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  *a2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 96LL))(a1, &v5);
  if ( v3 >= 0 )
  {
    if ( v6 )
      return (unsigned int)-2147418113;
    else
      *a2 = v5;
  }
  return (unsigned int)v3;
}
