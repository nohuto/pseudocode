/*
 * XREFs of sub_1C0014A00 @ 0x1C0014A00
 * Callers:
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014A00 @ 0x1C0014A00 (sub_1C0014A00.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     sub_1C0021B60 @ 0x1C0021B60 (sub_1C0021B60.c)
 *     sub_1C003DC80 @ 0x1C003DC80 (sub_1C003DC80.c)
 */

__int64 __fastcall sub_1C0014A00(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v3; // esi
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  ULONG_PTR v17; // rdi
  int *v18; // rsi
  KIRQL v19; // al
  KIRQL v20; // bl
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]
  ULONG_PTR NewIrqla; // [rsp+30h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v4 = 826688370;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a1;
  }
  v5 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(int *)(v5 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v8 = 843465586;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = v7;
      *(_QWORD *)(v8 + 24) = a1;
    }
    if ( (_DWORD)v7 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 860242802;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = a1;
      }
      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
      if ( (*(_DWORD *)(v5 + 1332) & 2) == 0 )
        v3 = sub_1C0021B60(v5);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), NewIrql);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 877020018;
        *(_QWORD *)(v12 + 8) = v3;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = a1;
      }
      v13 = sub_1C001CA8C(a1, 8LL);
      v14 = (_QWORD *)v13;
      if ( v3 )
      {
        if ( v13 )
        {
          NewIrqla = *(_QWORD *)(v13 + 64);
          sub_1C0014520(NewIrqla, *(_DWORD *)NewIrqla, 0x4F445052u);
          v15 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v15 + 40) )
          {
            v16 = *(_QWORD *)(v15 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
            *(_DWORD *)v16 = 893797234;
            *(_QWORD *)(v16 + 8) = v3;
            *(_QWORD *)(v16 + 16) = v14;
            *(_QWORD *)(v16 + 24) = a1;
          }
          v17 = *(_QWORD *)(a1 + 64);
          sub_1C0014520(v17, *(_DWORD *)v17, 0x4F444648u);
          v18 = (int *)v14[8];
          sub_1C0014520((ULONG_PTR)v18, *v18, 0x4F445052u);
          v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 1048));
          --v18[297];
          v20 = v19;
          ObfDereferenceObject(v14);
          KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 1048), v20);
          return *(unsigned int *)(NewIrqla + 1112);
        }
      }
      else if ( v13 )
      {
        sub_1C001C9EC(a1, v13, 8LL);
      }
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 910574450;
        *(_QWORD *)(v23 + 8) = v3;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = a1;
      }
    }
    v3 = 0;
  }
  else if ( (*(_DWORD *)(v5 + 1328) & 0x100) != 0 )
  {
    v24 = (void *)sub_1C003DC80(a1);
    v25 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 927351666;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = v24;
    }
    if ( v24 )
    {
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = *(_QWORD *)(v27 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32));
        *(_DWORD *)v28 = 1866875762;
        *(_QWORD *)(v28 + 8) = 0LL;
        *(_QWORD *)(v28 + 16) = v24;
        *(_QWORD *)(v28 + 24) = a1;
      }
      v3 = sub_1C0014A00(v24);
      ObfDereferenceObject(v24);
    }
  }
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 2017870706;
    *(_QWORD *)(v30 + 8) = v3;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = a1;
  }
  return v3;
}
