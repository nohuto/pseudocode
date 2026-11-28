/*
 * XREFs of sub_1C0002450 @ 0x1C0002450
 * Callers:
 *     sub_1C0020738 @ 0x1C0020738 (sub_1C0020738.c)
 * Callees:
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C0003764 @ 0x1C0003764 (sub_1C0003764.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 */

__int64 __fastcall sub_1C0002450(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // r15
  int v6; // ebx
  __int64 v7; // rbp
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 v12; // rcx
  KIRQL v13; // si
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = -1073741811;
  sub_1C0014520(v3);
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  sub_1C0014520(v8);
  v9 = *(_QWORD *)(v7 + 64);
  v10 = *(_QWORD *)(a2 + 184);
  v11 = *(int *)(v10 + 24);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1148220242;
    *(_QWORD *)(v12 + 8) = v11;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = *(int *)(v10 + 16);
  }
  if ( (_DWORD)v11 )
  {
    if ( (_DWORD)v11 == 1 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 5512));
      if ( *(_DWORD *)(v8 + 440) == 1 )
      {
        sub_1C000367C(v7, 0LL, *(unsigned int *)(v8 + 1680), 8LL);
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v13);
        v6 = 0;
        *(_DWORD *)(v3 + 440) = 1;
      }
      else
      {
        sub_1C0014520(*(_QWORD *)(v7 + 64));
        KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5512), v13);
        v6 = *(_DWORD *)(v8 + 5504);
      }
    }
    else if ( (int)v11 > 1 )
    {
      if ( (int)v11 <= 3 )
      {
        v6 = 0;
        sub_1C0003764(v7);
        *(_DWORD *)(v3 + 440) = v11;
      }
      else if ( (_DWORD)v11 == 4 )
      {
        v6 = 0;
        sub_1C0003764(v7);
        *(_DWORD *)(v3 + 440) = 4;
      }
    }
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 48);
  }
  *(_DWORD *)(v8 + 1328) &= ~0x20000u;
  v14 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1131901028;
    *(_QWORD *)(v15 + 8) = a2;
    *(_QWORD *)(v15 + 16) = a3;
    *(_QWORD *)(v15 + 24) = v6;
  }
  PoStartNextPowerIrp((PIRP)a2);
  sub_1C0016E1C(v16, a2, a3, v6, 0LL);
  return (unsigned int)v6;
}
