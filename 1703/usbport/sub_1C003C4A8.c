/*
 * XREFs of sub_1C003C4A8 @ 0x1C003C4A8
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 * Callees:
 *     sub_1C0006D80 @ 0x1C0006D80 (sub_1C0006D80.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 *     sub_1C003CE40 @ 0x1C003CE40 (sub_1C003CE40.c)
 *     sub_1C003CF24 @ 0x1C003CF24 (sub_1C003CF24.c)
 */

__int64 __fastcall sub_1C003C4A8(__int64 a1, struct _KEVENT *a2, ULONG_PTR a3, __int64 a4)
{
  struct _KEVENT *Blink; // r12
  ULONG_PTR v8; // r15
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *PoolWithTag; // rax
  __int64 *v13; // r14
  int v14; // r9d
  __int64 v15; // rdi
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int16 v25; // dx
  unsigned __int16 v26; // cx
  unsigned __int16 v27; // dx
  __int64 v28; // r8
  __int64 v29; // rcx
  int v31; // [rsp+20h] [rbp-58h]
  char v32; // [rsp+80h] [rbp+8h]
  char v33; // [rsp+90h] [rbp+18h]

  v33 = 0;
  v32 = 0;
  Blink = 0LL;
  v8 = 0LL;
  v9 = 0;
  sub_1C0014520(a3, *(_DWORD *)(a3 + 16), 0x50456368u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 828601460;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = *(int *)(a3 + 444);
  }
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 0x38uLL);
    v15 = (int)sub_1C003CE40(a1, (_DWORD)a2, a3, v14, 1111716980);
    v17 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 845378676;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = a3;
      *(_QWORD *)(v18 + 24) = v15;
    }
    if ( (v15 & 0xC0000000) != 0xC0000000 )
    {
      v19 = *(_QWORD *)(a1 + 64);
      v9 = 1;
      Blink = (struct _KEVENT *)a2[2].Header.WaitListHead.Blink;
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 862155892;
        *(_QWORD *)(v20 + 8) = a2;
        *(_QWORD *)(v20 + 16) = a3;
        *(_QWORD *)(v20 + 24) = Blink;
      }
      if ( Blink )
      {
        LODWORD(v15) = sub_1C003CE40(a1, (_DWORD)Blink, a3, v16, 843281524);
        if ( (v15 & 0xC0000000) != 0xC0000000 )
        {
          v8 = *(_QWORD *)(a3 + 64);
          v33 = 1;
          sub_1C0014520(v8, *(_DWORD *)v8, 0x54546368u);
          v21 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v21 + 40) )
          {
            v22 = *(_QWORD *)(v21 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
            *(_DWORD *)v22 = 878933108;
            *(_QWORD *)(v22 + 8) = a2;
            *(_QWORD *)(v22 + 16) = a3;
            *(_QWORD *)(v22 + 24) = v8;
          }
          LODWORD(v15) = sub_1C0006D80(a1, v8, (__int64)a2, 0x54546C63u);
          if ( (v15 & 0xC0000000) != 0xC0000000 )
          {
            v23 = *(_QWORD *)(a1 + 64);
            v32 = 1;
            if ( *(_QWORD *)(v23 + 40) )
            {
              v24 = *(_QWORD *)(v23 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
              *(_DWORD *)v24 = 895710324;
              *(_QWORD *)(v24 + 8) = a2;
              *(_QWORD *)(v24 + 16) = a3;
              *(_QWORD *)(v24 + 24) = v8;
            }
            v25 = 0;
            if ( *(_DWORD *)(a3 + 444) == 1 )
            {
              v25 = 0;
            }
            else if ( *(_DWORD *)(a3 + 444) == 2 )
            {
              v25 = 4096;
            }
            v26 = v25 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            v27 = v26 | 0x8000;
            v28 = *(_QWORD *)(a1 + 64);
            if ( *(_DWORD *)(a3 + 448) )
              v27 = v26;
            if ( *(_QWORD *)(v28 + 40) )
            {
              v29 = *(_QWORD *)(v28 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
              *(_DWORD *)v29 = 912487540;
              *(_QWORD *)(v29 + 8) = a3;
              *(_QWORD *)(v29 + 16) = v27;
              *(_QWORD *)(v29 + 24) = *(unsigned __int16 *)(v8 + 10);
            }
            *((_BYTE *)v13 + 5) = 8;
            *((_BYTE *)v13 + 4) = 35;
            *((_WORD *)v13 + 3) = v27;
            *((_WORD *)v13 + 4) = *(_WORD *)(v8 + 10);
            *((_WORD *)v13 + 5) = 0;
            *(_DWORD *)v13 = 1650684533;
            v13[4] = (__int64)Blink;
            v13[2] = (__int64)a2;
            v13[5] = v8;
            v13[3] = a3;
            v13[6] = a4;
            LODWORD(v15) = sub_1C003CF24((_DWORD)Blink, a1, (int)v13 + 4, 0, v31);
          }
        }
      }
    }
    if ( (_DWORD)v15 != 259 )
    {
      if ( v8 && v32 )
        sub_1C003C95C(a1, v8, a2, 1414818915LL);
      if ( Blink && v33 )
        sub_1C0015240(a1, Blink, a3, 0x32437474u, 0);
      if ( v9 )
        sub_1C0015240(a1, a2, a3, 0x42437474u, 0);
      ExFreePoolWithTag(v13, 0x70627375u);
    }
  }
  else
  {
    LODWORD(v15) = -1073741670;
  }
  return (unsigned int)v15;
}
