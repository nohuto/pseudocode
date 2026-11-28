/*
 * XREFs of sub_1804CB040 @ 0x1804CB040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE318 @ 0x1804CE318 (sub_1804CE318.c)
 *     sub_1804CE40C @ 0x1804CE40C (sub_1804CE40C.c)
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 *     sub_1804CF134 @ 0x1804CF134 (sub_1804CF134.c)
 */

__int64 __fastcall sub_1804CB040(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp-10h]
  unsigned int v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0LL;
  sub_180008184(&v10);
  v2 = sub_1804CD640(a1 - 40, &v10);
  if ( v2 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = v10;
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, &v6);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 32LL))(v10, &v9);
      v2 = v4;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1804CF134(*((_QWORD *)RequestContext + 12), v6, v4);
      }
      if ( v2 >= 0 )
      {
        sub_1804CE4DC(a1 - 40, v6, *(_QWORD *)(a1 + 96), v9, 0);
        if ( v9 )
        {
          if ( v9 != 1 || !*(_QWORD *)(a1 + 80) )
          {
            sub_1804CE318(a1 - 40, v10);
            sub_1804CE090(a1 - 40, 0LL, 0LL);
            if ( !*(_QWORD *)(a1 + 80) )
            {
              sub_1804CE40C(a1 - 40);
              if ( RequestContext != &RequestContext
                && (*((_BYTE *)RequestContext + 108) & 2) != 0
                && *((_BYTE *)RequestContext + 105) >= 4u )
              {
                sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x13u, (__int64)&stru_1806D2678, (const wchar_t *)v6);
              }
            }
          }
        }
      }
    }
    sub_1800C57DC((__int64)&v6);
  }
  sub_180008184(&v10);
  return (unsigned int)v2;
}
