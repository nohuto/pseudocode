/*
 * XREFs of sub_18051FCE8 @ 0x18051FCE8
 * Callers:
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051FCE8(__int64 a1, char a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rax
  HRESULT v6; // eax
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1806A68D0, 0LL, 1u, &stru_1806B6198, &ppv);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)ppv;
    if ( a2 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64))(v5 + 48))(ppv, a1);
    else
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD))(v5 + 56))(ppv, a1, 0LL);
    v4 = v6;
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
