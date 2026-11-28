/*
 * XREFs of sub_1804D7CCC @ 0x1804D7CCC
 * Callers:
 *     sub_1804D5B80 @ 0x1804D5B80 (sub_1804D5B80.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 *     sub_1804D4650 @ 0x1804D4650 (sub_1804D4650.c)
 */

__int64 __fastcall sub_1804D7CCC(__int64 a1)
{
  int v2; // ebx
  LPVOID v3; // rdi
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    sub_180008184((__int64 *)(a1 + 216));
    v2 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, __int64))(*(_QWORD *)v3 + 24LL))(
           v3,
           &unk_1806AC840,
           &unk_1806D1A88,
           a1 + 216);
    if ( v2 >= 0 )
    {
      v2 = sub_180355460(a1);
      if ( v2 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 200);
        v4 = sub_1804D4650(&v10, &v9);
        v5 = 0LL;
        if ( &v9 != v4 )
        {
          v5 = *v4;
          *v4 = 0LL;
        }
        v6 = *(_QWORD *)(a1 + 296);
        *(_QWORD *)(a1 + 296) = v5;
        v9 = v6;
        sub_180008184(&v9);
        sub_180008184(&v10);
        if ( *(_QWORD *)(a1 + 296) )
          v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 216) + 24LL))(
                 *(_QWORD *)(a1 + 216),
                 *(_QWORD *)(a1 + 296),
                 1LL,
                 *(unsigned int *)(a1 + 288),
                 a1 + 304);
        else
          v2 = -2147024882;
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
