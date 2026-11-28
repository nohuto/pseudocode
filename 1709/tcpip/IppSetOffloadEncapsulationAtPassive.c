/*
 * XREFs of IppSetOffloadEncapsulationAtPassive @ 0x1C0167B68
 * Callers:
 *     IppSetOffloadEncapsulationWorker @ 0x1C0167C50 (IppSetOffloadEncapsulationWorker.c)
 * Callees:
 *     IppUpdateOffloadCapabilities @ 0x1C0009040 (IppUpdateOffloadCapabilities.c)
 *     IppSetOffloadEncapsulation @ 0x1C000CF3C (IppSetOffloadEncapsulation.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _OWORD v14[11]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-28h]
  int v16; // [rsp+D8h] [rbp-20h]

  result = IppSetOffloadEncapsulation(a1, 1);
  if ( (int)result >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 40) + 88LL;
    v4 = *(_OWORD *)(*(_QWORD *)(a1 + 40) + 104LL);
    v14[0] = *(_OWORD *)v3;
    v5 = *(_OWORD *)(v3 + 32);
    v14[1] = v4;
    v6 = *(_OWORD *)(v3 + 48);
    v14[2] = v5;
    v7 = *(_OWORD *)(v3 + 64);
    v14[3] = v6;
    v8 = *(_OWORD *)(v3 + 80);
    v14[4] = v7;
    v9 = *(_OWORD *)(v3 + 96);
    v14[5] = v8;
    v14[6] = v9;
    v10 = *(_OWORD *)(v3 + 112);
    v3 += 128LL;
    v14[7] = v10;
    v11 = *(_QWORD *)(v3 + 48);
    v12 = *(_OWORD *)(v3 + 16);
    v14[8] = *(_OWORD *)v3;
    v13 = *(_OWORD *)(v3 + 32);
    v14[9] = v12;
    v14[10] = v13;
    v15 = v11;
    v16 = *(_DWORD *)(v3 + 56);
    return IppUpdateOffloadCapabilities(a1, (__int64)v14);
  }
  return result;
}
