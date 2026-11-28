/*
 * XREFs of sub_18054E77C @ 0x18054E77C
 * Callers:
 *     sub_1802C85D0 @ 0x1802C85D0 (sub_1802C85D0.c)
 *     sub_18054E8A4 @ 0x18054E8A4 (sub_18054E8A4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054E314 @ 0x18054E314 (sub_18054E314.c)
 *     sub_18055E9FC @ 0x18055E9FC (sub_18055E9FC.c)
 */

__int64 __fastcall sub_18054E77C(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v7; // ebx
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF

  v5 = a5;
  ppv = 0LL;
  *a3 = 2;
  *v5 = 0LL;
  sub_180008184((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v7 = sub_18054E314(ppv, a1, 0, &v10);
    if ( v7 >= 0 )
    {
      a5 = 0LL;
      v9 = xmmword_18063A4E0;
      sub_1800CE624((__int64 *)&a5);
      v7 = sub_18055E9FC((_DWORD)ppv, v10, (unsigned int)&qword_1806AB4C0, (unsigned int)&v9, 1, (__int64)&a5);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(_QWORD *, void *, _QWORD *))*a5)(a5, &unk_180620130, v5);
      sub_1800CE624((__int64 *)&a5);
    }
    sub_180008184(&v10);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v7;
}
