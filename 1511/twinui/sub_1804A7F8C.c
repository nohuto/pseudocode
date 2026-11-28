/*
 * XREFs of sub_1804A7F8C @ 0x1804A7F8C
 * Callers:
 *     sub_1804A8430 @ 0x1804A8430 (sub_1804A8430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A7F8C(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  HRESULT v8; // ebx
  LPVOID v9; // rax
  LPVOID v11; // [rsp+60h] [rbp+18h] BYREF

  v5 = a5;
  v11 = 0LL;
  *a5 = 0LL;
  v8 = CoCreateInstance(&stru_1806A6108, 0LL, 1u, &stru_1806D09D0, &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, a2, a2, a2);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)v11 + 104LL))(v11, a4 == 1);
      if ( v8 >= 0 )
      {
        v9 = v11;
        v11 = 0LL;
        *v5 = v9;
      }
    }
  }
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v8;
}
