/*
 * XREFs of sub_18027999C @ 0x18027999C
 * Callers:
 *     sub_180278768 @ 0x180278768 (sub_180278768.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180279BC4 @ 0x180279BC4 (sub_180279BC4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_18027999C(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // esi
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v11[64]; // [rsp+30h] [rbp-50h] BYREF

  v2 = a1[82];
  v9 = 0LL;
  sub_1800150B8(&v9);
  v5 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 112LL))(v2, &v9);
  while ( v5 >= 0 )
  {
    if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, 7LL, v11) < 0 )
      break;
    v10 = 0LL;
    sub_180008184(&v10);
    v5 = sub_180279BC4(a1, v11, a2, &v10);
    if ( v5 >= 0 )
    {
      v5 = 0;
      v6 = a1[75];
      if ( v6 != a1[77] || (v5 = sub_18051ECDC(a1 + 74, v6 + 1), v5 >= 0) )
      {
        v7 = (_QWORD *)(a1[74] + 8 * a1[75]++);
        if ( v7 )
        {
          *v7 = v10;
          sub_180007414(v7);
        }
      }
    }
    sub_180008184(&v10);
  }
  sub_1800150B8(&v9);
  return (unsigned int)v5;
}
