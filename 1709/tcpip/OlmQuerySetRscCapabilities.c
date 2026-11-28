/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C000F040
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0008A40 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C000B90C (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C000D704 (InetQueryInterfacePropertyAf.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C000F3D4 (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  KIRQL v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  KIRQL v13; // si
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v24[4]; // [rsp+50h] [rbp-108h] BYREF
  _OWORD v25[12]; // [rsp+60h] [rbp-F8h] BYREF

  memset(v25, 0, 0xBCuLL);
  v24[0] = 188;
  if ( a4 )
  {
    v14 = *(_OWORD *)(a4 + 16);
    v25[0] = *(_OWORD *)a4;
    v15 = *(_OWORD *)(a4 + 32);
    v25[1] = v14;
    v16 = *(_OWORD *)(a4 + 48);
    v25[2] = v15;
    v17 = *(_OWORD *)(a4 + 64);
    v25[3] = v16;
    v18 = *(_OWORD *)(a4 + 80);
    v25[4] = v17;
    v19 = *(_OWORD *)(a4 + 96);
    v25[5] = v18;
    v20 = *(_OWORD *)(a4 + 128);
    v25[6] = v19;
    v21 = *(_QWORD *)(a4 + 176);
    InterfacePropertyAf = 0;
    v25[7] = *(_OWORD *)(a4 + 112);
    v22 = *(_OWORD *)(a4 + 144);
    v25[8] = v20;
    v23 = *(_OWORD *)(a4 + 160);
    v25[9] = v22;
    v25[10] = v23;
    *(_QWORD *)&v25[11] = v21;
    DWORD2(v25[11]) = *(_DWORD *)(a4 + 184);
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v25, v24);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 224) = 0;
  v13 = v9;
  *(_DWORD *)(a1 + 220) = 0;
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 168) |= 8u;
LABEL_15:
    *(_DWORD *)(a1 + 220) = 8;
    *(_DWORD *)(a1 + 224) = 8;
LABEL_9:
    *(_DWORD *)(a1 + 308) &= 0xFFF3FFFF;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 + 168) &= ~8u;
  if ( WORD1(v25[0]) < 0x9Cu || BYTE1(v25[0]) < 3u )
    goto LABEL_15;
  *(_WORD *)(a1 + 304) = v25[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, OlmNotifyRscIncompatibleCallout);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( (int)OlmTryToEnableRscOnInterface(a1, v10, v11, v12) < 0 )
    goto LABEL_9;
LABEL_10:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 164),
      (*(_DWORD *)(a1 + 308) & 0x40000) != 0,
      *(_DWORD *)(a1 + 220),
      (*(_DWORD *)(a1 + 308) & 0x80000) != 0,
      *(_DWORD *)(a1 + 224),
      0);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v13);
}
