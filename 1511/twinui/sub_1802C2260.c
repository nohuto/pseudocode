/*
 * XREFs of sub_1802C2260 @ 0x1802C2260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18020F848 @ 0x18020F848 (sub_18020F848.c)
 *     sub_1802C122C @ 0x1802C122C (sub_1802C122C.c)
 *     sub_1802C2420 @ 0x1802C2420 (sub_1802C2420.c)
 *     sub_1802C3A10 @ 0x1802C3A10 (sub_1802C3A10.c)
 *     sub_1802C48E4 @ 0x1802C48E4 (sub_1802C48E4.c)
 */

__int64 __fastcall sub_1802C2260(__int64 a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // edi
  _QWORD *v5; // r14
  unsigned int v7; // r12d
  __int64 v8; // rbx
  unsigned int v9; // r13d
  int v10; // esi
  __int64 v11; // rbx
  unsigned int *v12; // rax
  __int64 v13; // r15
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+48h]
  unsigned int *v21; // [rsp+A8h] [rbp+58h]

  v21 = a4;
  v20 = a2;
  v4 = a2;
  v19 = 0;
  v5 = a3;
  *a4 = 0;
  v7 = 0;
  if ( a2 )
    memset(a3, 0, 8LL * a2);
  sub_18020F848((__int64)v18, (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 56) + 152LL), &v19);
  if ( v19 >= 0 )
    v19 = sub_1802C122C(a1);
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v10 = v19;
  v16 = v8;
  if ( v19 >= 0 )
  {
    while ( v9 < v4 )
    {
      if ( v10 >= 0 )
      {
        if ( !v8 )
          break;
        v15 = 0LL;
        sub_1802C3A10(&v15);
        v19 = sub_1802C48E4(v8, v8 + 8, &v15);
        v10 = v19;
        if ( v19 >= 0 )
        {
          v11 = v15;
          if ( v15 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
            v4 = v20;
          }
          v17 = 0LL;
          v5[v9] = v11;
          sub_180008184(&v17);
          sub_1802C2420(*(_QWORD *)(a1 + 56) + 64LL, &v16);
          v8 = v16;
          ++v7;
          if ( !v16 )
          {
            sub_1802C3A10(&v15);
            break;
          }
        }
        sub_1802C3A10(&v15);
      }
      ++v9;
      if ( v10 < 0 )
        break;
    }
    if ( v10 < 0 )
    {
      if ( v7 )
      {
        v13 = v7;
        do
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 16LL))(*v5);
          *v5++ = 0LL;
          --v13;
        }
        while ( v13 );
      }
    }
    else
    {
      v12 = v21;
      *(_QWORD *)(a1 + 64) = v8;
      *v12 = v7;
    }
  }
  if ( v18[0] )
  {
    if ( *(_DWORD *)v18[0] == 1 )
      --*(_DWORD *)(v18[0] + 8LL);
    else
      ReleaseSRWLockShared((PSRWLOCK)(v18[0] + 8LL));
  }
  return (unsigned int)v10;
}
