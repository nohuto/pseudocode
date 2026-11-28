/*
 * XREFs of USBPORT_iReferenceEndpointObject @ 0x1C0015014
 * Callers:
 *     USBPORT_iReferenceEndpoint @ 0x1C0014F4C (USBPORT_iReferenceEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_iReferenceEndpointObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  ULONG_PTR v5; // r11
  unsigned int v7; // edx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r10
  _QWORD *v14; // rax
  __int64 v16; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  v7 = 0;
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( !a2 )
    return 3221225485LL;
  v10 = *(_DWORD *)(a2 + 96);
  if ( ((v10 - 2) & 0xFFFFFFFA) != 0 || v10 == 6 )
  {
    if ( a3 == a2 + 640 )
    {
      if ( *(_QWORD *)(v5 + 40) )
      {
        v16 = *(_QWORD *)(v5 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
        *(_DWORD *)v16 = 726823013;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = a4;
      }
      ++*(_DWORD *)(a2 + 552);
    }
    else
    {
      *(_DWORD *)(a3 + 40) = a5;
      *(_QWORD *)(a3 + 24) = a2;
      *(_DWORD *)(a3 + 16) = 1718767685;
      *(_QWORD *)(a3 + 32) = a4;
      *(_QWORD *)(a3 + 48) = KeGetCurrentThread();
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 728920165;
        *(_QWORD *)(v12 + 8) = a2;
        *(_QWORD *)(v12 + 16) = a3;
        *(_QWORD *)(v12 + 24) = a4;
      }
      v13 = a2 + 512;
      v14 = *(_QWORD **)(v13 + 8);
      *(_QWORD *)a3 = v13;
      *(_QWORD *)(a3 + 8) = v14;
      if ( *v14 != v13 )
        __fastfail(3u);
      *v14 = a3;
      *(_QWORD *)(v13 + 8) = a3;
    }
  }
  else
  {
    return (unsigned int)-1073741810;
  }
  return v7;
}
