/*
 * XREFs of sub_180366070 @ 0x180366070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180364AD8 @ 0x180364AD8 (sub_180364AD8.c)
 */

__int64 __fastcall sub_180366070(_QWORD *a1, unsigned __int64 *a2)
{
  unsigned __int64 v2; // r13
  int v5; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  unsigned __int64 v13; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF
  __int64 v15; // [rsp+70h] [rbp+50h] BYREF

  *a2 = 0LL;
  v2 = a1[9];
  v13 = 0LL;
  v5 = sub_180364AD8(0LL, 8uLL, &v13);
  if ( v5 >= 0 )
  {
    v6 = v13;
    v7 = 0LL;
    do
    {
      if ( v7 >= v2 )
        break;
      v14 = 0LL;
      sub_180008184(&v14);
      v5 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1[8] + 8 * v7))(
             *(_QWORD *)(a1[8] + 8 * v7),
             dword_1806BB128,
             &v14);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 56LL))(v14, &v15);
        if ( v5 >= 0 )
        {
          v8 = v6 + v15;
          if ( v6 + v15 < v6 )
          {
            v6 = -1LL;
            v5 = -2147024362;
            v13 = -1LL;
          }
          else
          {
            v6 += v15;
            v13 = v8;
            v5 = 0;
          }
        }
      }
      sub_180008184(&v14);
      ++v7;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 )
    {
      v9 = a1[13];
      v5 = sub_180364AD8(v6, 8uLL, &v13);
      if ( v5 >= 0 )
      {
        v10 = v13;
        v11 = 0LL;
        do
        {
          if ( v11 >= v9 )
            break;
          v13 = 0LL;
          sub_180008184((__int64 *)&v13);
          v5 = (***(__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1[12] + 8 * v11))(
                 *(_QWORD *)(a1[12] + 8 * v11),
                 dword_1806BB128,
                 (__int64 *)&v13);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
            if ( v5 >= 0 )
            {
              if ( v10 + v14 < v10 )
              {
                v10 = -1LL;
                v5 = -2147024362;
              }
              else
              {
                v10 += v14;
                v5 = 0;
              }
            }
          }
          sub_180008184((__int64 *)&v13);
          ++v11;
        }
        while ( v5 >= 0 );
        if ( v5 >= 0 )
          *a2 = v10;
      }
    }
  }
  return (unsigned int)v5;
}
