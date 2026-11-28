/*
 * XREFs of USBPORT_FlushIsoTransfer @ 0x1C0022248
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00108E0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0022130 (USBPORTSVC_CompleteIsoTransfer.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FlushIsoTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // r10d
  unsigned int v14; // r11d
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 result; // rax
  __int64 v19; // r14
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1767141475;
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = *(unsigned int *)(a3 + 16);
    *(_QWORD *)(v8 + 24) = a3;
  }
  v9 = (_DWORD *)(a3 - 352);
  USBPORT_AssertSig(a3 - 352, *(_DWORD *)(a3 - 352 + 48), 0x43787254u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = *(_QWORD *)(a3 - 352 + 232);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v12 = 1767207011;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = v9;
    *(_QWORD *)(v12 + 24) = v11;
  }
  v13 = 0;
  v9[48] = *(_DWORD *)(a3 + 16);
  v14 = 0;
  for ( *(_DWORD *)(v11 + 136) = 0; v14 < *(_DWORD *)(a4 + 4); ++v14 )
  {
    v19 = 56LL * v14;
    v13 += *(_DWORD *)(v19 + a4 + 20);
    v20 = *(_DWORD *)(v19 + a4 + 32);
    *(_DWORD *)(v11 + 12LL * v14 + 148) = v20;
    if ( v20 == -1073741815 )
    {
      *(_DWORD *)(v11 + 12LL * v14 + 148) = 0;
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 1380280169;
        *(_QWORD *)(v22 + 8) = *(int *)(v11 + 12LL * v14 + 148);
        *(_QWORD *)(v22 + 16) = v9;
        *(_QWORD *)(v22 + 24) = v11;
      }
    }
    if ( *(_DWORD *)(v11 + 12LL * v14 + 148) )
      ++*(_DWORD *)(v11 + 136);
    if ( v9[32] == 1 )
      *(_DWORD *)(v11 + 12LL * v14 + 144) = *(_DWORD *)(v19 + a4 + 20);
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 1349481321;
      *(_QWORD *)(v24 + 8) = *(unsigned int *)(v11 + 12LL * v14 + 144);
      *(_QWORD *)(v24 + 16) = *(int *)(v11 + 12LL * v14 + 148);
      *(_QWORD *)(v24 + 24) = v13;
    }
  }
  v15 = 0;
  if ( *(_DWORD *)(v11 + 136) == *(_DWORD *)(a4 + 4) )
    v15 = -1073739008;
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1148154729;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = v13;
    *(_QWORD *)(v17 + 24) = *(unsigned int *)(v11 + 136);
  }
  result = v15;
  v9[49] = v13;
  return result;
}
