/*
 * XREFs of sub_1800414CC @ 0x1800414CC
 * Callers:
 *     sub_1800415B0 @ 0x1800415B0 (sub_1800415B0.c)
 *     sub_1803C6FC8 @ 0x1803C6FC8 (sub_1803C6FC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800414CC(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // di
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  v4 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
    return v4 != 0;
  }
  return v2;
}
