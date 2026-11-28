/*
 * XREFs of sub_1C0035BE0 @ 0x1C0035BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C00204D4 @ 0x1C00204D4 (sub_1C00204D4.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003273C @ 0x1C003273C (sub_1C003273C.c)
 */

__int64 __fastcall sub_1C0035BE0(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r12
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // rax
  __int64 v26; // rbx
  bool v27; // zf
  int v28; // eax
  int v29; // edi
  unsigned __int8 v30; // al
  unsigned __int8 v31; // al
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-61h]
  _QWORD *v37; // [rsp+50h] [rbp-31h]
  _DWORD v38[6]; // [rsp+60h] [rbp-21h]
  _DWORD v39[6]; // [rsp+78h] [rbp-9h]

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v38[0] = 256;
  v38[3] = 32;
  v39[0] = 32;
  v9 = 0;
  v38[1] = 128;
  v10 = 0LL;
  v38[2] = 64;
  v38[4] = 16;
  v11 = *(_QWORD *)(a1 + 48);
  v38[5] = 8;
  v39[1] = 16;
  v39[2] = 8;
  v12 = *(_QWORD *)(v11 + 64);
  v39[3] = 4;
  v39[4] = 2;
  v39[5] = 1;
  sub_1C0014520(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(v12 + 16);
  v14 = *(_QWORD *)(v13 + 64);
  *a5 = 0;
  v37 = (_QWORD *)v14;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *(_DWORD *)a3 )
    return 3221225659LL;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v16 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1986284364;
    *(_QWORD *)(v17 + 8) = a2;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  if ( !sub_1C00204D4(v13, a2, v18, a1, (__int64)Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v13 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  sub_1C0023700((__int64 *)a3, 0LL, 0x58uLL);
  *(_DWORD *)a3 = 0;
  v21 = (_QWORD *)(a2 + 176);
  *(_DWORD *)(a3 + 4) = 88;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a2 + 280);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 284);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 288);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 292);
  *(_DWORD *)(a3 + 32) = *(_DWORD *)(a2 + 296);
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(a2 + 300);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 304);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a2 + 308);
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a3 + 76) = *(_DWORD *)(a2 + 320);
  *(_DWORD *)(a3 + 84) = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a3 + 68) = 32 * *(_DWORD *)(v14 + 1160);
  v22 = v21;
  if ( (_QWORD *)*v21 != v21 )
    v22 = (_QWORD *)*v21;
  if ( v22 != v21 )
  {
    while ( 1 )
    {
      v23 = v22 - 4;
      sub_1C0014520((ULONG_PTR)(v22 - 4), *((_DWORD *)v22 - 8), 0x48706950u);
      v24 = v23[3];
      if ( v24 != 235802126 )
      {
        if ( v24 )
        {
          v25 = sub_1C000B39C(v24);
          v26 = v25;
          if ( v25 )
          {
            if ( v25 != 235802126 )
              break;
          }
        }
      }
LABEL_39:
      v22 = (_QWORD *)v23[4];
      if ( v22 == (_QWORD *)(a2 + 176) )
        goto LABEL_40;
    }
    v27 = *(_DWORD *)(v25 + 432) == 2;
    v28 = *(_DWORD *)(v25 + 444);
    if ( v27 )
    {
      if ( !v28 || v28 == 3 )
      {
        v29 = sub_1C003273C(v37, v26);
        v10 = 0LL;
        v30 = *(_BYTE *)(v26 + 430);
        v9 = 8 * v29;
        if ( (v30 & 1) != 0 )
          goto LABEL_25;
        do
        {
          v10 = (unsigned int)(v10 + 1);
          v30 >>= 1;
        }
        while ( (v30 & 1) == 0 );
        if ( (unsigned int)v10 < 6 )
LABEL_25:
          v9 *= v38[v10];
        goto LABEL_34;
      }
    }
    else
    {
      if ( !v28 )
      {
        v9 = 32 * *(_DWORD *)(v26 + 436);
        goto LABEL_34;
      }
      if ( v28 == 3 )
      {
        v31 = *(_BYTE *)(v26 + 430);
        v10 = 0LL;
        if ( (v31 & 1) != 0 )
          goto LABEL_32;
        do
        {
          v10 = (unsigned int)(v10 + 1);
          v31 >>= 1;
        }
        while ( (v31 & 1) == 0 );
        if ( (unsigned int)v10 < 6 )
LABEL_32:
          v9 = *(_DWORD *)(v26 + 436) * v39[v10];
        goto LABEL_34;
      }
    }
    v9 = 0;
LABEL_34:
    v32 = *(_DWORD *)(v26 + 444);
    if ( v32 )
    {
      if ( v32 == 3 && (unsigned int)v10 < 6 )
        *(_DWORD *)(a3 + 4 * v10 + 40) += v9;
    }
    else
    {
      *(_DWORD *)(a3 + 64) += v9;
    }
    goto LABEL_39;
  }
LABEL_40:
  *a5 = *(_DWORD *)(a3 + 4);
  sub_1C0015240(v13, (struct _KEVENT *)a2, a1, 0x49504447u, 0);
  v33 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v33 + 40) )
  {
    v34 = *(_QWORD *)(v33 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
    *(_DWORD *)v34 = 1986284373;
    *(_QWORD *)(v34 + 8) = a2;
    *(_QWORD *)(v34 + 16) = 0LL;
    *(_QWORD *)(v34 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v33 + 1576), 16, 1, 0);
  return 0LL;
}
