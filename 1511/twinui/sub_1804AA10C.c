/*
 * XREFs of sub_1804AA10C @ 0x1804AA10C
 * Callers:
 *     sub_1804A9B80 @ 0x1804A9B80 (sub_1804A9B80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804AA10C(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v7 = 0LL;
  v5 = CoCreateInstance(&stru_1806A6718, 0LL, 1u, &stru_1805FDBE0, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, _DWORD *))(*(_QWORD *)v7 + 112LL))(v7, a2, a3);
  sub_180008184((__int64 *)&v7);
  return (unsigned int)v5;
}
