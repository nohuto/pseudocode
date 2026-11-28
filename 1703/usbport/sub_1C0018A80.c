/*
 * XREFs of sub_1C0018A80 @ 0x1C0018A80
 * Callers:
 *     WorkerRoutine @ 0x1C0001D50 (WorkerRoutine.c)
 *     sub_1C0003AE4 @ 0x1C0003AE4 (sub_1C0003AE4.c)
 *     sub_1C00060F4 @ 0x1C00060F4 (sub_1C00060F4.c)
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 *     sub_1C00102F0 @ 0x1C00102F0 (sub_1C00102F0.c)
 *     sub_1C0015760 @ 0x1C0015760 (sub_1C0015760.c)
 *     sub_1C0016E1C @ 0x1C0016E1C (sub_1C0016E1C.c)
 *     sub_1C0017004 @ 0x1C0017004 (sub_1C0017004.c)
 *     sub_1C00178B0 @ 0x1C00178B0 (sub_1C00178B0.c)
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C00189A0 @ 0x1C00189A0 (sub_1C00189A0.c)
 *     sub_1C001E870 @ 0x1C001E870 (sub_1C001E870.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 *     sub_1C0037558 @ 0x1C0037558 (sub_1C0037558.c)
 *     sub_1C0039280 @ 0x1C0039280 (sub_1C0039280.c)
 *     sub_1C00398C0 @ 0x1C00398C0 (sub_1C00398C0.c)
 *     sub_1C003D3D0 @ 0x1C003D3D0 (sub_1C003D3D0.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0018A80(__int64 a1, _BYTE *a2, char a3)
{
  __int64 v3; // rdi
  struct _KEVENT *v6; // rsi
  KIRQL v7; // r15
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  unsigned int v10; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (_BYTE *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v8 = *(_QWORD *)a2;
    v9 = (_QWORD *)*((_QWORD *)a2 + 1);
    if ( *(_BYTE **)(*(_QWORD *)a2 + 8LL) != a2 || (_BYTE *)*v9 != a2 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
    if ( a3 )
    {
      *((_QWORD *)a2 + 4) = 0LL;
      a2[49] = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( a2[48] )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (_BYTE *)(v3 + 552) )
  {
    sub_1C0023700(a2, 0LL, 56LL);
  }
  v10 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v10;
}
