/*
 * XREFs of IPSecSetupSaLifetime @ 0x1C01F6E84
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C016BB74 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 */

unsigned __int64 __fastcall IPSecSetupSaLifetime(__int64 a1, _DWORD *a2)
{
  __int64 v3; // r11
  unsigned __int64 TickCount; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // rax
  _DWORD *v7; // r8
  __int64 v8; // rax
  int v9; // eax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // r11
  unsigned __int64 result; // rax
  __int64 v19; // r11

  v3 = a1;
  if ( *a2 )
  {
    TickCount = WfpGetTickCount();
    *(_QWORD *)(v5 + 152) = (unsigned int)(1000 * *a2) + TickCount;
    v6 = WfpGetTickCount();
    *(_QWORD *)(v3 + 128) = (unsigned int)(1000 * *v7) + v6;
  }
  v8 = (unsigned int)a2[1];
  if ( (_DWORD)v8 )
  {
    *(_QWORD *)(v3 + 160) = v8 << 10;
    v9 = *(_DWORD *)(v3 + 464);
    v10 = ((unsigned __int64)(unsigned int)a2[1] << 10) / 0x64;
    *(_QWORD *)(v3 + 136) = v10;
    if ( (v9 & 1) != 0 )
      v11 = 50 * v10;
    else
      v11 = 75 * v10;
    *(_QWORD *)(v3 + 136) = v11;
  }
  v12 = a2[2];
  if ( v12 )
  {
    *(_DWORD *)(v3 + 168) = v12;
    v13 = *(_DWORD *)(v3 + 464);
    v14 = a2[2] / 0x64u;
    *(_DWORD *)(v3 + 144) = v14;
    if ( (v13 & 1) != 0 )
      v15 = 50 * v14;
    else
      v15 = 75 * v14;
    *(_DWORD *)(v3 + 144) = v15;
  }
  v16 = WfpGetTickCount();
  *(_QWORD *)(v17 + 368) = v16;
  result = WfpGetTickCount();
  *(_QWORD *)(v19 + 176) = result;
  return result;
}
