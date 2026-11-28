/*
 * XREFs of sub_1804C9D30 @ 0x1804C9D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804CD640 @ 0x1804CD640 (sub_1804CD640.c)
 *     sub_1804CE090 @ 0x1804CE090 (sub_1804CE090.c)
 *     sub_1804CE774 @ 0x1804CE774 (sub_1804CE774.c)
 */

__int64 __fastcall sub_1804C9D30(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdi
  const WCHAR *v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  unsigned int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+80h] [rbp+40h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    sub_1800C58B0(a1 + 136, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a1 + 82) = 1;
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v4 = a1 - 24;
    v5 = sub_1804CD640(a1 - 24, &v12);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      v6 = v12;
      sub_1800C57DC((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      v5 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v6 + 24LL))(v6, &v8);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 32LL))(v12, &v11);
        if ( v5 >= 0 )
        {
          if ( sub_18004C4A8(&v8, a2, -1) == 2 && v11 <= 1 )
          {
            v5 = -2147023673;
          }
          else
          {
            sub_1804CD378(v4, v12);
            sub_1804CE090(v4, 0LL, 0LL);
            v5 = sub_1804CD0A0(v4, a2);
          }
        }
      }
      sub_1800C57DC((__int64)&v8);
    }
    sub_180008184(&v12);
  }
  else
  {
    v4 = a1 - 24;
    v5 = sub_1804CD0A0(a1 - 24, a2);
  }
  if ( v5 < 0 && (unsigned int)WinSqmIsOptedIn() )
    sub_1804CE774(v4, 1LL);
  return (unsigned int)v5;
}
