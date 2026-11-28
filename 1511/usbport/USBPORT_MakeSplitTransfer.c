/*
 * XREFs of USBPORT_MakeSplitTransfer @ 0x1C0035E28
 * Callers:
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x1C0035F74 (USBPORT_Split_iBulkInterruptTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MakeSplitTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v9; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // r14d
  __int64 v14; // r11
  __int64 v16; // rdi
  char v17; // si
  unsigned int v18; // ecx

  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v11 + 16) = (unsigned int)*a6;
    *(_QWORD *)(v11 + 24) = (unsigned int)*a7;
    *(_DWORD *)v11 = 1953263731;
    *(_QWORD *)(v11 + 8) = a3;
  }
  *(_DWORD *)(a3 + 920) = 0;
  v12 = a3 + 928;
  v13 = 0;
  v14 = a2 + 8 * ((unsigned int)*a6 + 2 * ((unsigned int)*a6 + 2LL));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a3 + 912) = a9 + *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  while ( a4 && a8 )
  {
    v16 = (unsigned int)*a7;
    v17 = 0;
    v18 = *(_DWORD *)(v14 + 16) - v16;
    if ( v18 <= a4 )
      v17 = 1;
    else
      v18 = a4;
    if ( v18 > a8 )
    {
      v18 = a8;
      v17 = 0;
    }
    ++*(_DWORD *)(a3 + 920);
    a8 -= v18;
    a4 -= v18;
    *(_QWORD *)v12 = *(_QWORD *)v14;
    *(_DWORD *)v12 += v16;
    *(_QWORD *)(v12 + 8) = *(_QWORD *)(v14 + 8) + v16;
    *(_DWORD *)(v12 + 20) = v13;
    v13 += v18;
    *(_DWORD *)(v12 + 16) = v18;
    v12 += 24LL;
    *(_DWORD *)(a3 + 356) += v18;
    *a7 = v16 + v18;
    if ( v17 == 1 )
    {
      ++*a6;
      *a7 = 0;
      v14 += 24LL;
    }
  }
  return a8;
}
