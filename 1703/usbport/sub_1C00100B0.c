/*
 * XREFs of sub_1C00100B0 @ 0x1C00100B0
 * Callers:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C0038E9C @ 0x1C0038E9C (sub_1C0038E9C.c)
 *     sub_1C0039038 @ 0x1C0039038 (sub_1C0039038.c)
 */

void __fastcall sub_1C00100B0(_QWORD *Object, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  KIRQL v7; // al
  KIRQL v8; // bp
  __int64 **v9; // r14
  __int64 v10; // rcx
  __int64 *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  PIRP v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  KIRQL v24; // [rsp+60h] [rbp+8h] BYREF

  v2 = Object[8];
  if ( *(_QWORD *)(v2 + 40) )
  {
    v5 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v5 = 811691110;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = Object[8];
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4608));
  *(_DWORD *)(v6 + 4616) = 1;
  v8 = v7;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  v9 = (__int64 **)(v6 + 4536);
  while ( *v9 != (__int64 *)v9 )
  {
    v11 = *v9;
    v12 = **v9;
    if ( (__int64 **)(*v9)[1] != v9 || *(__int64 **)(v12 + 8) != v11 )
      __fastfail(3u);
    *v9 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v9;
    v13 = Object[8];
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 828468326;
      *(_QWORD *)(v14 + 8) = v11;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    v15 = (ULONG_PTR)(v11 - 4);
    sub_1C0014520(v15);
    *(_QWORD *)(v15 + 32) = 0LL;
    *(_QWORD *)(v15 + 40) = 0LL;
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845245542;
      *(_QWORD *)(v17 + 8) = v15;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    *(_DWORD *)(v15 + 172) = 1;
    if ( a2 )
      *(_DWORD *)(a2 + 296) = 0;
    sub_1C0017330(Object, v8);
    if ( *(_QWORD *)(v15 + 80) )
    {
      sub_1C0039038(Object);
      v18 = IoCsqRemoveIrp((PIO_CSQ)(v6 + 880), (PIO_CSQ_IRP_CONTEXT)(v15 + 128));
      sub_1C0038E9C(Object);
    }
    else
    {
      v18 = 0LL;
    }
    if ( !*(_QWORD *)(v15 + 80) || v18 )
    {
      v19 = Object[8];
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 862022758;
        *(_QWORD *)(v20 + 8) = v15;
        *(_QWORD *)(v20 + 16) = v18;
        *(_QWORD *)(v20 + 24) = *(_QWORD *)(v15 + 80);
      }
      sub_1C0014C44(Object, v15);
      sub_1C0017368(Object, &v24);
      if ( a2 )
        *(_DWORD *)(a2 + 296) = 1;
      v8 = v24;
    }
    else
    {
      v8 = sub_1C0005758((__int64)Object, a2);
      *(_DWORD *)(v15 + 172) = 0;
      v21 = Object[8];
      if ( *(_DWORD *)(v15 + 168) )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v23 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v23 = 895577190;
          *(_QWORD *)(v23 + 8) = v15;
          *(_QWORD *)(v23 + 16) = 0LL;
          *(_QWORD *)(v23 + 24) = 0LL;
        }
      }
      else
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 878799974;
          *(_QWORD *)(v22 + 8) = v15;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = 0LL;
        }
        if ( a2 )
          *(_DWORD *)(a2 + 296) = 0;
        sub_1C0017330(Object, v8);
        sub_1C0014C44(Object, v15);
        v8 = sub_1C0005758((__int64)Object, a2);
      }
    }
  }
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v10 = Object[8];
  if ( *(_DWORD *)v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v10 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 4608), v8);
}
