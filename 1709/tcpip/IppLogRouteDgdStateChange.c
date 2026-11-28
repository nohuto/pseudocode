/*
 * XREFs of IppLogRouteDgdStateChange @ 0x1C00315FC
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C0031270 (IpNlpConfirmForwardReachability.c)
 *     IppUpdateRouteDgdState @ 0x1C016C20C (IppUpdateRouteDgdState.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C016A280 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbqbqqqqqqqqqqqqqqqq @ 0x1C016C88C (McTemplateK0qbqbqqqqqqqqqqqqqqqq.c)
 */

TLG_STATUS __fastcall IppLogRouteDgdStateChange(__int64 a1, int a2, int a3, int a4, int a5, char a6, int a7)
{
  TLG_STATUS result; // eax
  const GUID *v12; // r8
  char v13; // r13
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // [rsp+C8h] [rbp-80h] BYREF
  int v17; // [rsp+CCh] [rbp-7Ch] BYREF
  int v18; // [rsp+D0h] [rbp-78h] BYREF
  int v19; // [rsp+D4h] [rbp-74h] BYREF
  int v20; // [rsp+D8h] [rbp-70h] BYREF
  int v21; // [rsp+DCh] [rbp-6Ch] BYREF
  int v22; // [rsp+E0h] [rbp-68h] BYREF
  int v23; // [rsp+E4h] [rbp-64h] BYREF
  int v24; // [rsp+E8h] [rbp-60h] BYREF
  int v25; // [rsp+ECh] [rbp-5Ch] BYREF
  int v26; // [rsp+F0h] [rbp-58h] BYREF
  int v27; // [rsp+F4h] [rbp-54h] BYREF
  int v28; // [rsp+F8h] [rbp-50h] BYREF
  int v29; // [rsp+FCh] [rbp-4Ch] BYREF
  int v30; // [rsp+100h] [rbp-48h] BYREF
  int v31; // [rsp+104h] [rbp-44h] BYREF
  _BYTE v32[128]; // [rsp+108h] [rbp-40h] BYREF
  _BYTE v33[128]; // [rsp+188h] [rbp+40h] BYREF
  _BYTE pData[32]; // [rsp+208h] [rbp+C0h] BYREF
  _DWORD *v35; // [rsp+228h] [rbp+E0h]
  __int64 v36; // [rsp+230h] [rbp+E8h]
  _BYTE *v37; // [rsp+238h] [rbp+F0h]
  _DWORD v38[2]; // [rsp+240h] [rbp+F8h] BYREF
  int *v39; // [rsp+248h] [rbp+100h]
  __int64 v40; // [rsp+250h] [rbp+108h]
  _DWORD *v41; // [rsp+258h] [rbp+110h]
  __int64 v42; // [rsp+260h] [rbp+118h]
  _BYTE *v43; // [rsp+268h] [rbp+120h]
  _DWORD v44[2]; // [rsp+270h] [rbp+128h] BYREF
  int *v45; // [rsp+278h] [rbp+130h]
  __int64 v46; // [rsp+280h] [rbp+138h]
  __int64 v47; // [rsp+288h] [rbp+140h]
  __int64 v48; // [rsp+290h] [rbp+148h]
  int *v49; // [rsp+298h] [rbp+150h]
  __int64 v50; // [rsp+2A0h] [rbp+158h]
  int *v51; // [rsp+2A8h] [rbp+160h]
  __int64 v52; // [rsp+2B0h] [rbp+168h]
  int *v53; // [rsp+2B8h] [rbp+170h]
  __int64 v54; // [rsp+2C0h] [rbp+178h]
  int *v55; // [rsp+2C8h] [rbp+180h]
  __int64 v56; // [rsp+2D0h] [rbp+188h]
  int *v57; // [rsp+2D8h] [rbp+190h]
  __int64 v58; // [rsp+2E0h] [rbp+198h]
  int *v59; // [rsp+2E8h] [rbp+1A0h]
  __int64 v60; // [rsp+2F0h] [rbp+1A8h]
  int *v61; // [rsp+2F8h] [rbp+1B0h]
  __int64 v62; // [rsp+300h] [rbp+1B8h]
  int *v63; // [rsp+308h] [rbp+1C0h]
  __int64 v64; // [rsp+310h] [rbp+1C8h]
  int *v65; // [rsp+318h] [rbp+1D0h]
  __int64 v66; // [rsp+320h] [rbp+1D8h]
  int *v67; // [rsp+328h] [rbp+1E0h]
  __int64 v68; // [rsp+330h] [rbp+1E8h]
  int *v69; // [rsp+338h] [rbp+1F0h]
  __int64 v70; // [rsp+340h] [rbp+1F8h]
  int *v71; // [rsp+348h] [rbp+200h]
  __int64 v72; // [rsp+350h] [rbp+208h]

  result = 0;
  v16 = 0;
  v18 = 0;
  v17 = 0;
  if ( a2 != *(_DWORD *)(a1 + 116)
    || (dword_1C01F6F34 & 0x200) != 0
    && (a3 != *(_DWORD *)(a1 + 136) || a4 != *(_DWORD *)(a1 + 132) || a5 != *(_DWORD *)(a1 + 128)) )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v18,
               (unsigned int)v33,
               (unsigned int)&v17,
               (__int64)v32,
               (__int64)&v16);
    v12 = (const GUID *)*(unsigned int *)(a1 + 116);
    v13 = v16;
    if ( a2 != (_DWORD)v12 && hProvider > 5u && (qword_1C01EFB60 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
      {
        v14 = *(_QWORD *)(a1 + 48);
        v19 = *(_DWORD *)(v14 + 8);
        v20 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 20LL);
        v15 = **(_DWORD **)(v14 + 40);
        v25 = *(_DWORD *)(a1 + 136);
        v27 = *(_DWORD *)(a1 + 132);
        v29 = *(_DWORD *)(a1 + 128);
        v30 = *(_DWORD *)(a1 + 124);
        v35 = v38;
        v37 = v33;
        v38[0] = (unsigned __int16)v18;
        v39 = &v16;
        v41 = v44;
        v43 = v32;
        v44[0] = (unsigned __int16)v17;
        v45 = &v19;
        v47 = v14 + 52;
        v49 = &v20;
        v51 = &v21;
        v53 = &v22;
        v55 = &v23;
        v57 = &v24;
        v59 = &v25;
        v61 = &v26;
        v63 = &v27;
        v65 = &v28;
        v67 = &v29;
        v21 = v15;
        v22 = a2;
        v23 = (int)v12;
        v24 = a3;
        v26 = a4;
        v28 = a5;
        v31 = a7;
        v36 = 2LL;
        v38[1] = 0;
        v40 = 4LL;
        v42 = 2LL;
        v44[1] = 0;
        v46 = 4LL;
        v48 = 16LL;
        v50 = 4LL;
        v52 = 4LL;
        v54 = 4LL;
        v56 = 4LL;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        v64 = 4LL;
        v66 = 4LL;
        v68 = 4LL;
        v69 = &v30;
        v71 = &v31;
        v70 = 4LL;
        v72 = 4LL;
        result = TlgWrite(
                   (TraceLoggingHProvider)&hProvider,
                   &unk_1C01C2E31,
                   v12,
                   0LL,
                   0x15u,
                   (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200) != 0 )
      return McTemplateK0qbqbqqqqqqqqqqqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               **(_QWORD **)(a1 + 48),
               (_DWORD)v12,
               v18,
               (__int64)v33,
               v17,
               (__int64)v32,
               v13,
               ***(_DWORD ***)(a1 + 48),
               *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
               a2,
               *(_DWORD *)(a1 + 116),
               a3,
               *(_DWORD *)(a1 + 136),
               a4,
               *(_DWORD *)(a1 + 132),
               a5,
               *(_DWORD *)(a1 + 128),
               *(_DWORD *)(a1 + 124),
               a6,
               *(_DWORD *)(a1 + 120),
               *(_BYTE *)(a1 + 140),
               a7);
  }
  return result;
}
