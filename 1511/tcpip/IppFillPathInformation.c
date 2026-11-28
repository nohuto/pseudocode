/*
 * XREFs of IppFillPathInformation @ 0x1C00B4C54
 * Callers:
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01567D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 * Callees:
 *     IppFillPathBandwidthInformation @ 0x1C00B4DFC (IppFillPathBandwidthInformation.c)
 */

char __fastcall IppFillPathInformation(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _WORD *v6; // r11
  __int64 v7; // r10
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  KIRQL v12; // bl
  char result; // al

  v6 = *(_WORD **)(*(_QWORD *)a1 + 8LL);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 120LL);
  v8 = *(unsigned __int16 *)(v7 + 42);
  if ( (*(_BYTE *)(a1 + 40) & 0x20) != 0 && (int *)v7 == &Ipv6Global )
    v8 += 8;
  if ( a2 )
  {
    if ( a4 )
      *a4 = *(unsigned __int16 *)(a2 + 52) + *(unsigned __int16 *)(a2 + 66);
    v8 += *(unsigned __int16 *)(a2 + 66) + *(unsigned __int16 *)(a2 + 52);
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  *(_WORD *)a3 = (v8 + v6[61] + 11) & 0xFFFC;
  *(_WORD *)(a3 + 2) = *(_WORD *)(*(_QWORD *)(v7 + 16) + 10LL);
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 156) - v8;
  *(_DWORD *)(a3 + 8) = *(unsigned __int16 *)(v7 + 40) - v8;
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = *(_DWORD *)(a1 + 184);
  if ( (unsigned int)((v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8) - v10 <= 0x3C && v10 )
  {
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 176);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 180);
  }
  else
  {
    *(_QWORD *)(a3 + 12) = 3000LL;
  }
  v11 = *(_QWORD *)(a3 + 96);
  if ( !v11 )
    goto LABEL_19;
  *(_DWORD *)(a3 + 112) = *(_DWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
  if ( *(_DWORD *)v11 == 1701736521 )
  {
    *(_QWORD *)(a3 + 72) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 40LL) + 16LL);
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 16) + 40LL) + 24LL);
    *(_DWORD *)(a3 + 88) = *(_DWORD *)(*(_QWORD *)(v11 + 16) + 88LL);
LABEL_19:
    *(_BYTE *)(a3 + 104) = 0;
    goto LABEL_10;
  }
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 0LL;
  *(_DWORD *)(a3 + 88) = 1;
  *(_BYTE *)(a3 + 104) = 1;
LABEL_10:
  *(_BYTE *)(a3 + 105) = (*(_BYTE *)(a1 + 40) & 0x20) != 0;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 192));
  IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 200), *(_QWORD *)(a3 + 72), a3 + 24);
  IppFillPathBandwidthInformation(*(_QWORD *)(a1 + 208), *(_QWORD *)(a3 + 80), a3 + 48);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 192), v12);
  result = *(_BYTE *)(a1 + 40) >> 7;
  *(_BYTE *)(a3 + 92) = result;
  return result;
}
