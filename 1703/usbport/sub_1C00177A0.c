/*
 * XREFs of sub_1C00177A0 @ 0x1C00177A0
 * Callers:
 *     sub_1C0001ED4 @ 0x1C0001ED4 (sub_1C0001ED4.c)
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 *     sub_1C0008EA8 @ 0x1C0008EA8 (sub_1C0008EA8.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C0017708 @ 0x1C0017708 (sub_1C0017708.c)
 *     sub_1C0019D20 @ 0x1C0019D20 (sub_1C0019D20.c)
 *     sub_1C001A0C0 @ 0x1C001A0C0 (sub_1C001A0C0.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0039280 @ 0x1C0039280 (sub_1C0039280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00177A0(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v5; // rsi
  KIRQL v10; // al
  KIRQL v11; // r12
  _QWORD *v12; // rax

  v5 = *(_QWORD *)(a1 + 64);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 512));
  *(_DWORD *)(a2 + 24) = 1380927861;
  *(_QWORD *)(a2 + 16) = a1;
  v11 = v10;
  if ( a2 == v5 + 552 )
  {
    *(_WORD *)(a2 + 48) = 256;
    ++*(_DWORD *)(v5 + 544);
  }
  else
  {
    *(_BYTE *)(a2 + 48) = a5;
    *(_DWORD *)(a2 + 28) = a4;
    *(_QWORD *)(a2 + 32) = a3;
    *(_QWORD *)(a2 + 40) = a3;
    *(_BYTE *)(a2 + 49) = 0;
    v12 = *(_QWORD **)(v5 + 536);
    if ( *v12 != v5 + 528 )
      __fastfail(3u);
    *(_QWORD *)a2 = v5 + 528;
    *(_QWORD *)(a2 + 8) = v12;
    *v12 = a2;
    *(_QWORD *)(v5 + 536) = a2;
  }
  ++*(_DWORD *)(v5 + 520);
  if ( a4 == 1836348225 && (*(_DWORD *)(v5 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v5 + 776));
  KeReadStateEvent((PRKEVENT)(v5 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 512), v11);
  return *(unsigned int *)(v5 + 520);
}
