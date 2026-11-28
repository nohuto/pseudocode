/*
 * XREFs of sub_1803653B0 @ 0x1803653B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037744C @ 0x18037744C (sub_18037744C.c)
 */

__int64 __fastcall sub_1803653B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rdi
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]

  v9 = a2;
  *a3 = 0LL;
  v3 = (__int64 *)(a1 + 80);
  v6 = -2147467259;
  if ( *(_QWORD *)(a1 + 80) )
  {
    if ( (int)a2 <= 0 || SHIDWORD(a2) <= 0 || a2 == *(_QWORD *)(a1 + 88) )
    {
      v6 = 0;
    }
    else
    {
      v8 = 0LL;
      sub_180008184(&v8);
      v6 = sub_18037744C(*v3, v9, &v8);
      if ( v6 >= 0 )
      {
        sub_180008184(v3);
        sub_180007414(&v8);
        v6 = 0;
        *v3 = v8;
      }
      sub_180008184(&v8);
      a2 = v9;
    }
    if ( v6 >= 0 )
    {
      *(_QWORD *)(a1 + 88) = a2;
      return (unsigned int)(**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))*v3)(*v3, &stru_18060DDC0, a3);
    }
  }
  return (unsigned int)v6;
}
