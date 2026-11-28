/*
 * XREFs of sub_1804AA2B8 @ 0x1804AA2B8
 * Callers:
 *     sub_1804A9B80 @ 0x1804A9B80 (sub_1804A9B80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AA2B8(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPVOID v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v3 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, a2, 0LL);
  sub_180008184((__int64 *)&v5);
  return (unsigned int)v3;
}
