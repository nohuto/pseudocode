/*
 * XREFs of sub_1802E9BF0 @ 0x1802E9BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 */

__int64 __fastcall sub_1802E9BF0(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r14
  void *v10; // rsi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, _QWORD, __int128 *); // rbx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r14
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int64 v21; // [rsp+38h] [rbp-48h]
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h]
  __int128 v24; // [rsp+60h] [rbp-20h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  v6 = 0;
  if ( a1[6] )
  {
    pv = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v7 = sub_1802EB948(&pv, a2, a3);
    v8 = v19;
    v9 = 0LL;
    v10 = pv;
    v6 = v7;
    if ( a2 )
    {
      while ( v6 >= 0 )
      {
        v11 = *a1;
        LODWORD(v22) = 0;
        *((_QWORD *)&v22 + 1) = 0LL;
        *(_QWORD *)&v23 = 0LL;
        v12 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *))(v11 + 56);
        *((_QWORD *)&v23 + 1) = 0x100000000LL;
        *(_QWORD *)&v24 = -1LL;
        *((_QWORD *)&v24 + 1) = 0x100000000LL;
        v25 = 0LL;
        v6 = v12(a1, *(unsigned int *)(a3 + 4 * v9), &v22);
        if ( v6 >= 0 )
        {
          v6 = 0;
          if ( v8 != v21 || (v14 = sub_1802EB948(&pv, v8 + 1, v13), v8 = v19, v6 = v14, v10 = pv, v14 >= 0) )
          {
            v19 = ++v8;
            v15 = (__int64)v10 + 56 * v8 - 56;
            if ( v15 )
            {
              *(_OWORD *)v15 = v22;
              *(_OWORD *)(v15 + 16) = v23;
              *(_OWORD *)(v15 + 32) = v24;
              *(_QWORD *)(v15 + 48) = v25;
            }
          }
        }
        if ( ++v9 >= a2 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( v6 >= 0 )
      {
        v16 = a1[6];
        if ( v16 )
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v16 + 32LL))(a1[6], v8, v10);
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  return (unsigned int)v6;
}
