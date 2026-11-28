/*
 * XREFs of sub_1C00167E4 @ 0x1C00167E4
 * Callers:
 *     sub_1C001820C @ 0x1C001820C (sub_1C001820C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001A938 @ 0x1C001A938 (sub_1C001A938.c)
 *     sub_1C001AAA4 @ 0x1C001AAA4 (sub_1C001AAA4.c)
 *     sub_1C00204D4 @ 0x1C00204D4 (sub_1C00204D4.c)
 */

__int64 __fastcall sub_1C00167E4(__int64 a1, __int64 a2, struct _KEVENT *a3, __int64 a4)
{
  ULONG_PTR v4; // rsi
  int v9; // r8d
  char v10; // bp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // r12
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // rdx
  signed __int32 v20; // eax
  int *v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  sub_1C0014520(v4, *(_DWORD *)v4, 0x4F445052u);
  if ( a3 )
  {
    v10 = sub_1C00204D4(a1, (_DWORD)a3, v9, a4);
    if ( !v10 )
      return 3221225485LL;
  }
  else
  {
    a3 = *(struct _KEVENT **)(v4 + 1024);
    v10 = 0;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 828990055;
    *(_QWORD *)(v12 + 8) = a1;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = a4;
  }
  sub_1C0014520((ULONG_PTR)a3, a3->Header.LockNV, 0x48766544u);
  v13 = *(_QWORD *)(a4 + 184);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = *(_WORD *)(v13 + 16);
  v16 = *(_WORD *)(v13 + 18);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v17 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v17 + 16) = v15;
    *(_QWORD *)(v17 + 24) = v16;
    *(_DWORD *)v17 = 845767271;
    *(_QWORD *)(v17 + 8) = a1;
  }
  v18 = sub_1C001A938(&BugCheckParameter2, a2, a3);
  if ( v18 < 0 )
  {
    if ( v10 )
      sub_1C0015240(a1, a3, a4, 0x55494247u, 0);
    return (unsigned int)v18;
  }
  else
  {
    v19 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v21 = (int *)BugCheckParameter2;
      v22 = *(_QWORD *)(v19 + 40) + 32LL * ((unsigned int)v20 & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v22 = 862544487;
      *(_QWORD *)(v22 + 8) = a1;
      *(_QWORD *)(v22 + 16) = v21;
      *(_QWORD *)(v22 + 24) = 0LL;
    }
    else
    {
      v21 = (int *)BugCheckParameter2;
    }
    sub_1C0014520((ULONG_PTR)v21, *v21, 0x43737542u);
    v23 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v23 + 16) = sub_1C0036540;
    *(_QWORD *)(v23 + 24) = sub_1C0036530;
    *(_QWORD *)(v23 + 32) = sub_1C0036490;
    *(_QWORD *)(v23 + 40) = sub_1C001F350;
    *(_QWORD *)(v23 + 48) = sub_1C00019A0;
    *(_QWORD *)(v23 + 56) = sub_1C0036550;
    *(_QWORD *)(v23 + 8) = v21;
    *(_DWORD *)v23 = 64;
    if ( v16 )
    {
      v24 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v24 + 64) = sub_1C00367E0;
      *(_DWORD *)v24 = 65608;
    }
    if ( v16 >= 2u )
    {
      v25 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v25 + 72) = sub_1C00019B0;
      *(_DWORD *)v25 = 131152;
    }
    if ( v16 >= 3u )
    {
      v26 = *(_QWORD *)(v13 + 24);
      *(_QWORD *)(v26 + 80) = sub_1C0036700;
      *(_QWORD *)(v26 + 88) = sub_1C0021200;
      *(_DWORD *)v26 = 196704;
    }
    sub_1C001AAA4((ULONG_PTR)v21);
    if ( v10 )
      sub_1C0015240(a1, a3, a4, 0x55494247u, 0);
    return 0LL;
  }
}
