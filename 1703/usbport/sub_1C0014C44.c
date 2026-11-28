/*
 * XREFs of sub_1C0014C44 @ 0x1C0014C44
 * Callers:
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 *     sub_1C0037720 @ 0x1C0037720 (sub_1C0037720.c)
 * Callees:
 *     sub_1C000619C @ 0x1C000619C (sub_1C000619C.c)
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C0038E9C @ 0x1C0038E9C (sub_1C0038E9C.c)
 *     sub_1C0039038 @ 0x1C0039038 (sub_1C0039038.c)
 */

void __fastcall sub_1C0014C44(_QWORD *Object, ULONG_PTR BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // r14
  __int64 v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // r14
  __int64 v25; // rdx
  KIRQL v26; // bl
  int v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+40h] [rbp-48h]

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  sub_1C0014520(BugCheckParameter2, *(_DWORD *)(BugCheckParameter2 + 64), 0x58726261u);
  v8 = sub_1C000B39C(*(_QWORD *)(BugCheckParameter2 + 120));
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  sub_1C0014520(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
  if ( *(_QWORD *)(BugCheckParameter2 + 80) )
  {
    v16 = Object[8];
    v7 = *(_QWORD *)(BugCheckParameter2 + 80);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 811753827;
      *(_QWORD *)(v17 + 8) = v5;
      *(_QWORD *)(v17 + 16) = v7;
      *(_QWORD *)(v17 + 24) = BugCheckParameter2;
    }
    *(_DWORD *)(v7 + 48) = v5;
    *(_QWORD *)(v7 + 56) = 0LL;
  }
  v12 = (__int64 *)(BugCheckParameter2 + 72);
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v18 = Object[8];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 828531043;
      *(_QWORD *)(v19 + 8) = v5;
      *(_QWORD *)(v19 + 16) = v7;
      *(_QWORD *)(v19 + 24) = BugCheckParameter2;
    }
    if ( (int)v5 < 0 )
      v20 = 3221254144LL;
    else
      v20 = 0LL;
    sub_1C0015424(*v12, v20);
    sub_1C000619C(
      (__int64)Object,
      *(_QWORD *)(BugCheckParameter2 + 88),
      v10,
      &stru_1C0043EB0,
      0LL,
      v21,
      v28,
      BugCheckParameter2 + 72,
      v29,
      *v12,
      40);
  }
  v13 = *(_QWORD *)(BugCheckParameter2 + 88);
  if ( v13 )
  {
    LOBYTE(v27) = 1;
    sub_1C0015240(Object, v13, *v12, 1415737941LL, v27);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 96) )
  {
    v14 = Object[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 845308259;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = BugCheckParameter2;
    }
    KeSetEvent(*(PRKEVENT *)(BugCheckParameter2 + 96), 0, 0);
    *(_QWORD *)(BugCheckParameter2 + 96) = 0LL;
  }
  sub_1C0018C88(Object, *(_QWORD *)(BugCheckParameter2 + 120));
  if ( v7 )
  {
    v22 = sub_1C0018BF0(*(_QWORD *)(v3 + 1040), v7);
    v23 = Object[8];
    v24 = v22;
    if ( *(_QWORD *)(v23 + 40) )
    {
      v25 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v25 = 878862691;
      *(_QWORD *)(v25 + 8) = 0LL;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v22;
    }
    sub_1C0039038(Object);
    v26 = KfRaiseIrql(2u);
    IofCompleteRequest((PIRP)v7, 0);
    KeLowerIrql(v26);
    sub_1C0038E9C(Object);
    sub_1C0017004(v24);
  }
  ExFreePoolWithTag((PVOID)BugCheckParameter2, 0x70627375u);
}
