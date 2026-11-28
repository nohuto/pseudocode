/*
 * XREFs of IppSetOffloadEncapsulationAtPassive @ 0x1C015D4C0
 * Callers:
 *     IppSetOffloadEncapsulationWorker @ 0x1C015D590 (IppSetOffloadEncapsulationWorker.c)
 * Callees:
 *     IppUpdateOffloadCapabilities @ 0x1C008CA9C (IppUpdateOffloadCapabilities.c)
 *     IppSetOffloadEncapsulation @ 0x1C008D5A0 (IppSetOffloadEncapsulation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

_QWORD *__fastcall IppSetOffloadEncapsulationAtPassive(__int64 a1)
{
  _QWORD *result; // rax
  _OWORD *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _OWORD v13[11]; // [rsp+20h] [rbp-D8h] BYREF
  int v14; // [rsp+D0h] [rbp-28h]

  result = (_QWORD *)IppSetOffloadEncapsulation(a1, 1);
  if ( (int)result >= 0 )
  {
    v3 = (_OWORD *)(*(_QWORD *)(a1 + 40) + 88LL);
    v4 = *(_OWORD *)(*(_QWORD *)(a1 + 40) + 104LL);
    v13[0] = *v3;
    v5 = v3[2];
    v13[1] = v4;
    v6 = v3[3];
    v13[2] = v5;
    v7 = v3[4];
    v13[3] = v6;
    v8 = v3[5];
    v13[4] = v7;
    v9 = v3[6];
    v13[5] = v8;
    v13[6] = v9;
    v10 = v3[7];
    v3 += 8;
    v13[7] = v10;
    v11 = v3[1];
    v13[8] = *v3;
    v12 = v3[2];
    LODWORD(v3) = *((_DWORD *)v3 + 12);
    v13[9] = v11;
    v13[10] = v12;
    v14 = (int)v3;
    return IppUpdateOffloadCapabilities(a1, (__int64)v13);
  }
  return result;
}
