/*
 * XREFs of sub_180569C1C @ 0x180569C1C
 * Callers:
 *     sub_180569D78 @ 0x180569D78 (sub_180569D78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180206E1C @ 0x180206E1C (sub_180206E1C.c)
 *     sub_18020E5E0 @ 0x18020E5E0 (sub_18020E5E0.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_18020EF84 @ 0x18020EF84 (sub_18020EF84.c)
 */

__int64 __fastcall sub_180569C1C(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned int v8; // edi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v12 = a3;
  v11 = a2;
  *a4 = 0LL;
  v10[0] = 0LL;
  sub_18020E838(v10);
  v7 = sub_18020EF84(v6, v10);
  if ( v7 >= 0 )
  {
    v8 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v12);
    if ( v7 >= 0 )
    {
      do
      {
        if ( v8 >= v12 )
          break;
        v13 = 0LL;
        sub_180008184(&v13);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v8, &v13);
        if ( v7 >= 0 )
        {
          v11 = 0LL;
          sub_180008184(&v11);
          if ( (int)SHELL32_931(v13, 1LL, &unk_18061F460, &v11, v10[0]) >= 0
            || (sub_180008184(&v11), v7 = SHELL32_921(v13, 1LL, &unk_18061F460, &v11), v7 >= 0) )
          {
            v7 = sub_18020E5E0(v10[0], 0, v11, 1);
          }
          sub_180008184(&v11);
        }
        sub_180008184(&v13);
        ++v8;
      }
      while ( v7 >= 0 );
      if ( v7 >= 0 )
        v7 = sub_180206E1C(v10[0], &xmmword_1806AA618, a4);
    }
  }
  sub_18020E838(v10);
  return (unsigned int)v7;
}
