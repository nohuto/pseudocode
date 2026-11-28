/*
 * XREFs of USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C001C610
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x1C0038170 (USBPORT_SetMiniDumpData.c)
 */

__int64 __fastcall USBPORTSVC_MapHwPhysicalToVirtual(unsigned int a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rsi
  __int64 v4; // r10
  _QWORD *v6; // r11
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v18; // ebx

  v3 = a2 - 7168;
  v4 = a1;
  if ( *(_DWORD *)(a2 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a2 - 7168, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD **)(v3 + 16);
  v7 = v6[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1349542253;
    *(_QWORD *)(v8 + 8) = v4;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = a3;
  }
  if ( !a3 )
    return 0LL;
  if ( *(_DWORD *)(a3 - 696) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a3 - 712, 0x50456368uLL, 0LL);
  v9 = *(_QWORD *)(a3 - 296);
  v10 = v6[8];
  v11 = (unsigned int)(v4 - *(_DWORD *)(v9 + 56));
  v12 = v11 + *(_QWORD *)(v9 + 48);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v13 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v13 = 1448112237;
    *(_QWORD *)(v13 + 8) = v4;
    *(_QWORD *)(v13 + 16) = v11;
    *(_QWORD *)(v13 + 24) = *(_QWORD *)(v9 + 48);
  }
  v14 = *(_DWORD *)(v9 + 56);
  if ( (unsigned int)v4 < v14 || (unsigned int)v4 >= *(_DWORD *)(v9 + 24) + v14 )
  {
    v18 = *(unsigned __int16 *)(v3 + 1366) | (*(unsigned __int16 *)(v3 + 1364) << 16);
    USBPORT_SetMiniDumpData(v6);
    KeBugCheckEx(0xFEu, 5uLL, v3, v18, a3);
  }
  v15 = v6[8];
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1450205549;
    *(_QWORD *)(v16 + 8) = v4;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = v12;
  }
  return v12;
}
