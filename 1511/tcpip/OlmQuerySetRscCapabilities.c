/*
 * XREFs of OlmQuerySetRscCapabilities @ 0x1C009E2B4
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C009D188 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009DB8C (OlmNotifyOffloadEventInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009E864 (InetQueryInterfacePropertyAf.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009E924 (OlmTryToEnableRscOnInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall OlmQuerySetRscCapabilities(__int64 a1, int a2, int a3, __int64 a4)
{
  int InterfacePropertyAf; // r14d
  KIRQL v7; // al
  KIRQL v8; // si
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v18; // eax
  int v19[4]; // [rsp+40h] [rbp-108h] BYREF
  _OWORD v20[12]; // [rsp+50h] [rbp-F8h] BYREF

  memset(v20, 0, 180);
  v19[0] = 180;
  if ( a4 )
  {
    v9 = *(_OWORD *)(a4 + 16);
    v20[0] = *(_OWORD *)a4;
    v10 = *(_OWORD *)(a4 + 32);
    v20[1] = v9;
    v11 = *(_OWORD *)(a4 + 48);
    v20[2] = v10;
    v12 = *(_OWORD *)(a4 + 64);
    v20[3] = v11;
    v13 = *(_OWORD *)(a4 + 80);
    v20[4] = v12;
    v14 = *(_OWORD *)(a4 + 96);
    v20[5] = v13;
    v15 = *(_OWORD *)(a4 + 128);
    v20[6] = v14;
    InterfacePropertyAf = 0;
    v20[7] = *(_OWORD *)(a4 + 112);
    v16 = *(_OWORD *)(a4 + 144);
    v20[8] = v15;
    v17 = *(_OWORD *)(a4 + 160);
    v18 = *(_DWORD *)(a4 + 176);
    v20[9] = v16;
    v20[10] = v17;
    LODWORD(v20[11]) = v18;
  }
  else
  {
    InterfacePropertyAf = InetQueryInterfacePropertyAf(a2, a3, 0, 7, -67042803, (__int64)v20, (__int64)v19);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)(a1 + 224) = 0;
  v8 = v7;
  *(_DWORD *)(a1 + 220) = 0;
  if ( InterfacePropertyAf < 0 )
  {
    *(_DWORD *)(a1 + 168) |= 8u;
LABEL_12:
    *(_DWORD *)(a1 + 220) = 8;
    *(_DWORD *)(a1 + 224) = 8;
LABEL_9:
    *(_DWORD *)(a1 + 320) &= 0xFFF3FFFF;
    goto LABEL_10;
  }
  *(_DWORD *)(a1 + 168) &= ~8u;
  if ( WORD1(v20[0]) < 0x9Cu || BYTE1(v20[0]) < 3u )
    goto LABEL_12;
  *(_WORD *)(a1 + 304) = v20[9];
  if ( !a4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v7);
    KfdRegisterRscIncompatCalloutNotify(a1, *(unsigned int *)(a1 + 164), InetInspectRscIncompatibleCalloutNotify);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  }
  if ( !(unsigned __int8)OlmTryToEnableRscOnInterface(a1) )
    goto LABEL_9;
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v8);
}
