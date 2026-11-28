/*
 * XREFs of sub_1805ACCB0 @ 0x1805ACCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802ECEA8 @ 0x1802ECEA8 (sub_1802ECEA8.c)
 *     sub_1805AC18C @ 0x1805AC18C (sub_1805AC18C.c)
 */

__int64 __fastcall sub_1805ACCB0(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rdi
  unsigned int v6; // r14d
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rdi
  BOOL v11; // edx
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14[2]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  int v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+64h] [rbp-1Ch]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  __int64 v24; // [rsp+70h] [rbp-10h]
  int v25; // [rsp+C0h] [rbp+40h] BYREF
  int v26; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+58h] BYREF

  v26 = a3;
  if ( !*(_QWORD *)(a1 + 64) )
    return 2147549183LL;
  v5 = *(_QWORD *)(a1 + 48);
  v25 = 0;
  v27 = 0LL;
  sub_180008184(&v27);
  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 120LL))(v5, a2, &v27);
  if ( v25 >= 0 )
  {
    v6 = 0;
    if ( v26 )
    {
      switch ( v26 )
      {
        case 1:
          v6 = 1;
          break;
        case 2:
          v6 = 2;
          break;
        case 3:
          v6 = 3;
          break;
      }
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 48LL))(
           *(_QWORD *)(a1 + 64),
           v27,
           v6);
    if ( v7 == -2147483638 )
      v7 = 0;
    v25 = v7;
    if ( v7 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
      if ( v8 == -2147483638 )
        v8 = 0;
      v25 = v8;
      if ( v8 >= 0 && *(_QWORD *)(a1 + 56) )
      {
        v14[0] = 0LL;
        v25 = sub_1802ECEA8((_QWORD *)(a1 + 56), v14);
        v25 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v14[0] + 112LL))(v14[0], v27, &v26);
        sub_180008184(v14);
      }
    }
  }
  sub_180008184(&v27);
  result = (unsigned int)v25;
  if ( v25 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    v20 = -1;
    v21 = -1;
    v15 = 0;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0;
    v19 = 1;
    v22 = 0;
    v23 = 1;
    v24 = 0LL;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
               v10,
               a2,
               0LL,
               &v15,
               0LL,
               0LL);
    v25 = result;
    if ( (int)result >= 0 )
    {
      v11 = 1;
      v18 = v26;
      v14[0] = (__int64)&v25;
      v14[1] = (__int64)&v15;
      if ( *(_QWORD *)(a1 + 104) )
      {
        v12 = 0;
        do
        {
          if ( v12 >= *(_DWORD *)(a1 + 92) )
            break;
          v13 = *(_QWORD *)(a1 + 104);
          if ( *(_DWORD *)(v13 + 24LL * v12) == 1 )
            v11 = sub_1805AC18C((__int64)v14, v13 + 8 + 24LL * v12, (_QWORD *)(v13 + 16 + 24LL * v12));
          ++v12;
        }
        while ( v11 );
        return (unsigned int)v25;
      }
    }
  }
  return result;
}
