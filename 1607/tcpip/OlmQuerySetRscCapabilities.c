/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C009F1B4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00A2090 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00A95D0 (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1C0098238 (OlmTryToEnableRscOnInterface.c)
 *     InetQueryInterfacePropertyAf @ 0x1C00A32F4 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, int a2, int a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  KIRQL v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  KIRQL v12; // si
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // eax
  int v23[4]; // [rsp+40h] [rbp-108h] BYREF
  _OWORD v24[12]; // [rsp+50h] [rbp-F8h] BYREF

  memset(v24, 0, 0xB4uLL);
  v23[0] = 180;
  if ( a4 )
  {
    v13 = *(_OWORD *)(a4 + 16);
    v24[0] = *(_OWORD *)a4;
    v14 = *(_OWORD *)(a4 + 32);
    v24[1] = v13;
    v15 = *(_OWORD *)(a4 + 48);
    v24[2] = v14;
    v16 = *(_OWORD *)(a4 + 64);
    v24[3] = v15;
    v17 = *(_OWORD *)(a4 + 80);
    v24[4] = v16;
    v18 = *(_OWORD *)(a4 + 96);
    v24[5] = v17;
    v19 = *(_OWORD *)(a4 + 128);
    v24[6] = v18;
    InterfacePropertyAf = 0;
    v24[7] = *(_OWORD *)(a4 + 112);
    v20 = *(_OWORD *)(a4 + 144);
    v24[8] = v19;
    v21 = *(_OWORD *)(a4 + 160);
    v22 = *(_DWORD *)(a4 + 176);
    v24[9] = v20;
    v24[10] = v21;
    LODWORD(v24[11]) = v22;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v24, (__int64)v23);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 224) = 0;
  v12 = v9;
  *(_DWORD *)(a1 + 220) = 0;
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 168) |= 8u;
LABEL_5:
    *(_DWORD *)(a1 + 220) = 8;
    *(_DWORD *)(a1 + 224) = 8;
LABEL_6:
    *(_DWORD *)(a1 + 320) &= 0xFFF3FFFF;
    goto LABEL_7;
  }
  *(_DWORD *)(a1 + 168) &= ~8u;
  if ( WORD1(v24[0]) < 0x9Cu || BYTE1(v24[0]) < 3u )
    goto LABEL_5;
  *(_WORD *)(a1 + 304) = v24[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v9);
    KfdRegisterRscIncompatCalloutNotify(a1, *(unsigned int *)(a1 + 164), InetInspectRscIncompatibleCalloutNotify);
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( !OlmTryToEnableRscOnInterface(a1, v10, v11) )
    goto LABEL_6;
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v12);
}
