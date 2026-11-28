/*
 * XREFs of sub_180552B84 @ 0x180552B84
 * Callers:
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 *     sub_180592308 @ 0x180592308 (sub_180592308.c)
 */

__int64 __fastcall sub_180552B84(__int64 a1, unsigned int a2)
{
  char v4; // al
  HRESULT v5; // ebx
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_180552EFC();
  ppv = 0LL;
  if ( v4 )
  {
    sub_180008184((__int64 *)&ppv);
    v5 = CoCreateInstance(&stru_1806D8228, 0LL, 4u, &stru_1806D6E20, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, a1, a2);
  }
  else
  {
    sub_180008184((__int64 *)&ppv);
    v5 = sub_180592308(&ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1, 1LL);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v5;
}
