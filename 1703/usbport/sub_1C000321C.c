/*
 * XREFs of sub_1C000321C @ 0x1C000321C
 * Callers:
 *     sub_1C0020738 @ 0x1C0020738 (sub_1C0020738.c)
 * Callees:
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 */

__int64 __fastcall sub_1C000321C(__int64 a1, _IRP *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r15
  ULONG_PTR v14; // rbx
  int v15; // ecx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3);
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(v6 + 64);
  sub_1C0014520(v7);
  v8 = *(_QWORD *)(v6 + 64);
  v9 = *((_QWORD *)a2 + 23);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1399878482;
    *(_QWORD *)(v10 + 24) = *(int *)(v9 + 16);
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5512));
  v12 = *(unsigned int *)(v7 + 1680);
  v13 = v11;
  if ( (_DWORD)v12 == 7 )
  {
    sub_1C000367C(v6, 0LL, v12, 28LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
    v14 = *(_QWORD *)(v6 + 64);
    sub_1C0014520(v14);
    if ( !*(_DWORD *)(v14 + 7136) && *(_DWORD *)(v7 + 1692) == 1 && *(_DWORD *)(v9 + 24) == 1 )
      DbgPrint("USBPORT: Hard Hang Averted: RtpmState %d\n", *(_DWORD *)(v7 + 6988));
    else
      sub_1C000385C(v6);
  }
  else
  {
    sub_1C000367C(v6, 0LL, v12, 20LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
  }
  *(_DWORD *)(v7 + 1692) = *(_DWORD *)(v9 + 24);
  PoStartNextPowerIrp(a2);
  sub_1C0016E1C(v15, (_DWORD)a2, a3, 0, 0LL);
  return 0LL;
}
