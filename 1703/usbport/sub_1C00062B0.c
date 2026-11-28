/*
 * XREFs of sub_1C00062B0 @ 0x1C00062B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018BF0 @ 0x1C0018BF0 (sub_1C0018BF0.c)
 */

__int64 __fastcall sub_1C00062B0(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r14
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG_PTR v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // al
  ULONG_PTR v12; // rsi
  KIRQL v13; // bp
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx

  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v4);
  v5 = *(_QWORD *)(v4 + 16);
  sub_1C0014520(*(_QWORD *)(v5 + 64));
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)v7 = 1465347683;
    *(_QWORD *)(v7 + 8) = v5;
    *(_QWORD *)(v7 + 16) = a2;
  }
  v8 = *(_QWORD *)(v5 + 64);
  sub_1C0014520(v8);
  v9 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 726431607;
    *(_QWORD *)(v10 + 16) = v5;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1872));
  *(_QWORD *)(v4 + 1072) = 0LL;
  v12 = *(_QWORD *)(v5 + 64);
  v13 = v11;
  sub_1C0014520(v12);
  v14 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_DWORD *)v15 = 759986039;
    *(_QWORD *)(v15 + 16) = v5;
    *(_QWORD *)(v15 + 24) = v13;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 1872), v13);
  v16 = sub_1C0018BF0(a1, a2);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741536;
  v17 = v16;
  IofCompleteRequest((PIRP)a2, 0);
  return sub_1C0017004(v17);
}
