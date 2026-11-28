/*
 * XREFs of sub_1803B43FC @ 0x1803B43FC
 * Callers:
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1803B43FC(__int64 a1)
{
  char v2; // di
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, &v4) >= 0 )
  {
    if ( v4 <= 1 )
    {
      return 0;
    }
    else if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 136LL))(a1, &v5) >= 0 )
    {
      return v5 != 0;
    }
  }
  return v2;
}
