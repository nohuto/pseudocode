/*
 * XREFs of sub_1800DC110 @ 0x1800DC110
 * Callers:
 *     sub_1800DBE90 @ 0x1800DBE90 (sub_1800DBE90.c)
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_1804E12A0 @ 0x1804E12A0 (sub_1804E12A0.c)
 * Callees:
 *     sub_180040DF4 @ 0x180040DF4 (sub_180040DF4.c)
 *     sub_180040ED4 @ 0x180040ED4 (sub_180040ED4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall sub_1800DC110(__int64 ***a1, int *a2)
{
  __int64 *v3; // r8
  __int64 **v4; // rbx
  __int64 v6; // rax
  int v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 **v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v3 = (*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_DWORD *)v3 + 8) < (unsigned int)*a2 )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = (__int64 **)v3;
      v3 = (__int64 *)*v3;
    }
  }
  if ( v4 == *a1 || (unsigned int)*a2 < *((_DWORD *)v4 + 8) )
  {
    v7 = *a2;
    v8[0] = 0LL;
    v10 = 0LL;
    v6 = sub_180040ED4((__int64)a1, &v7);
    sub_180040DF4(a1, &v9, (__int64 *)v4, (unsigned int *)(v6 + 32), v6);
    v4 = v9;
    sub_1800CA7D0(v8);
    sub_1800CA7D0(&v10);
  }
  return v4 + 5;
}
