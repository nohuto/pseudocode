/*
 * XREFs of sub_1804BD2D0 @ 0x1804BD2D0
 * Callers:
 *     sub_1804BC740 @ 0x1804BC740 (sub_1804BC740.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BD2D0(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &unk_1806AC840,
           &unk_1806D1A88,
           a1);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
