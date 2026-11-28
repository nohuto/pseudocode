/*
 * XREFs of sub_18041BD8C @ 0x18041BD8C
 * Callers:
 *     sub_18041F180 @ 0x18041F180 (sub_18041F180.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1804081D0 @ 0x1804081D0 (sub_1804081D0.c)
 *     sub_18041B678 @ 0x18041B678 (sub_18041B678.c)
 *     sub_18041BEB8 @ 0x18041BEB8 (sub_18041BEB8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041BD8C(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rsi
  unsigned int i; // ebx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-10h]
  unsigned int v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  v10 = -2LL;
  if ( !a2 )
    return 0LL;
  v4 = (__int64 *)(a1 + 64);
  sub_18020E838((__int64 *)(a1 + 64));
  *v4 = 0LL;
  v5 = 0;
  LOBYTE(v11) = 0;
  sub_1804081D0(&v12);
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    *v4 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 >= 0 )
  {
    v11 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v11);
    for ( i = 0; v5 >= 0; ++i )
    {
      if ( i >= v11 )
        break;
      v12 = 0LL;
      sub_180008184(&v12);
      v5 = sub_18041BEB8(v9, i, a2, &v12, v10);
      if ( v5 >= 0 )
        v5 = sub_18041B678(*v4, 0, v12, 1);
      sub_180008184(&v12);
    }
  }
  return (unsigned int)v5;
}
