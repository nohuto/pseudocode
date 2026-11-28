/*
 * XREFs of sub_1804A9044 @ 0x1804A9044
 * Callers:
 *     sub_1804A91C0 @ 0x1804A91C0 (sub_1804A91C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A9044(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPVOID v8; // rax
  LPVOID v10; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v7 = CoCreateInstance(&stru_1806A6108, 0LL, 1u, &stru_1806D09D0, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, a2, a2);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)v10 + 104LL))(v10, a3 == 1);
      if ( v7 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a4 = v8;
      }
    }
  }
  sub_180008184((__int64 *)&v10);
  return (unsigned int)v7;
}
