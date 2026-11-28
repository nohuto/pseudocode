/*
 * XREFs of CTcpDupAckCallback @ 0x1C0139944
 * Callers:
 *     CTcpNotifyEvent @ 0x1C0139FA0 (CTcpNotifyEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     CTcpGammaTuningByEmulation @ 0x1C0139DB8 (CTcpGammaTuningByEmulation.c)
 *     WPP_SF_qDDD @ 0x1C013B020 (WPP_SF_qDDD_ea_1C013B020.c)
 */

__int64 __fastcall CTcpDupAckCallback(__int64 a1, int *a2, unsigned int **a3)
{
  unsigned __int64 v3; // rbp
  unsigned int *v7; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned __int16 v13; // r10
  unsigned int v14; // ecx
  int v15; // r9d
  unsigned int v16; // ecx
  unsigned int v17; // edx
  int v19; // [rsp+30h] [rbp-58h]
  int v20; // [rsp+38h] [rbp-50h]
  unsigned __int128 v21; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1 - 200;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v3 + 610) & 0x200) != 0) )
  {
    v7 = *a3;
    v20 = a2[2];
    v19 = *a2;
    v21 = v3;
    McTemplateK0pqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CTCP_DATA_TRANSFER_DUP_ACK,
      (const GUID *)&v21,
      v3,
      *v7,
      0,
      v19,
      v20);
  }
  if ( *a2 == 3 )
  {
    if ( (a2[8] & 1) != 0 )
    {
      if ( a2[4] )
      {
        if ( *(_DWORD *)(a1 + 16) )
        {
          v8 = a2[11] - a2[9];
          if ( **a3 < v8 )
          {
            **a3 = v8;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                16LL,
                &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
                a1,
                **a3,
                *(_DWORD *)(a1 + 16),
                a2[2]);
            }
          }
        }
      }
    }
    if ( a2[2] - a2[6] > 0 )
    {
      v9 = *(_DWORD *)(a1 + 16);
      v10 = **a3 - v9;
      v11 = v9 - (v9 >> 1);
      v12 = v10 >> 1;
      *(_DWORD *)(a1 + 16) = v11;
      v13 = *(_WORD *)(v3 + 590);
      if ( v13 <= 0xAu )
        goto LABEL_21;
      v14 = v11 + v12;
      v15 = a2[3];
      if ( v11 + v12 >= (unsigned int)a2[4] >> 1 )
        v14 = (unsigned int)a2[4] >> 1;
      if ( v14 >= v15 * (unsigned int)v13 )
      {
LABEL_21:
        v16 = v11 + v12;
        v17 = a2[3] * a2[7];
        if ( v16 >= (unsigned int)a2[4] >> 1 )
          v16 = (unsigned int)a2[4] >> 1;
        if ( v16 > v17 )
          v17 = v16;
        *a3[1] = v17;
      }
      else
      {
        *a3[1] = 10 * v15;
      }
      **a3 = *a3[1];
    }
    **a3 += 3 * a2[3];
    CTcpGammaTuningByEmulation(a1);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17LL,
        &WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
        a1,
        *(_DWORD *)(a1 + 16),
        **a3,
        a2[2]);
    }
  }
  else if ( (unsigned int)*a2 > 3 && (a2[8] & 2) == 0 )
  {
    **a3 += a2[1] * a2[3];
  }
  if ( *(_WORD *)(a1 + 24) != *(_WORD *)(a1 + 26) )
  {
    *(_QWORD *)(a1 + 20) = 0LL;
    *(_WORD *)(a1 + 28) = -1;
    *(_WORD *)(a1 + 30) = 0;
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 44) = 0;
  }
  return 0LL;
}
