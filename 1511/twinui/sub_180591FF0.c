/*
 * XREFs of sub_180591FF0 @ 0x180591FF0
 * Callers:
 *     sub_180552B14 @ 0x180552B14 (sub_180552B14.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool sub_180591FF0()
{
  bool v0; // si
  int v2; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1806D82F8, 0LL, 1u, &stru_1806DAA68, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 88LL))(ppv, &v2) >= 0 )
  {
    v0 = v2 != 0;
  }
  sub_180008184((__int64 *)&ppv);
  return v0;
}
