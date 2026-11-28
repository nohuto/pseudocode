/*
 * XREFs of sub_1804BFFF8 @ 0x1804BFFF8
 * Callers:
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BFFF8(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806D1D70, 0LL, 1u, &stru_1806D1D60, &ppv);
  if ( v2 >= 0 )
    v2 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &iid, a1);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
