/*
 * XREFs of sub_180552A88 @ 0x180552A88
 * Callers:
 *     sub_180552CE4 @ 0x180552CE4 (sub_180552CE4.c)
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180552A88(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1806D8318, 0LL, 1u, &stru_1806D6E30, &ppv);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a1);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
