/*
 * XREFs of CubicDupAckCallback @ 0x1C009A4A4
 * Callers:
 *     CubicNotifyEvent @ 0x1C004F730 (CubicNotifyEvent.c)
 * Callees:
 *     StartNewCubicPeriod @ 0x1C009A698 (StartNewCubicPeriod.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C00BB538 (McTemplateK0pqqqqq.c)
 */

__int64 __fastcall CubicDupAckCallback(__int64 a1, unsigned int *a2, unsigned int **a3)
{
  __int64 v6; // r9
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  unsigned int v10; // r11d
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int *v19; // rcx
  unsigned int *v20; // rdx
  unsigned int v21; // [rsp+30h] [rbp-58h]
  unsigned int v22; // [rsp+38h] [rbp-50h]
  unsigned int v23; // [rsp+40h] [rbp-48h]
  _QWORD v24[2]; // [rsp+50h] [rbp-38h] BYREF

  if ( *a2 == 3 )
  {
    if ( (int)(a2[2] - a2[6]) > 0 )
    {
      StartNewCubicPeriod(a1, **a3, a2[3]);
      v8 = a2[7];
      if ( v8 <= 0xA )
        goto LABEL_12;
      v17 = a2[3];
      v18 = a2[4];
      if ( **a3 < v18 )
        v18 = **a3;
      if ( 7 * v18 / 0xA >= v17 * v8 )
      {
LABEL_12:
        v9 = a2[4];
        v10 = **a3;
        v11 = v9;
        if ( v10 < v9 )
          v11 = **a3;
        v12 = v8 * a2[3];
        if ( v12 <= 7 * v11 / 0xA )
        {
          if ( v10 < v9 )
            v9 = **a3;
          v12 = 7 * v9 / 0xA;
        }
        *a3[1] = v12;
        v13 = *(_DWORD *)(a1 + 16);
        v14 = a2[4];
        v15 = v14;
        if ( v13 < v14 )
          v15 = *(_DWORD *)(a1 + 16);
        v16 = a2[7] * a2[3];
        if ( v16 <= 5 * v15 / 0xA )
        {
          if ( v13 < v14 )
            v14 = *(_DWORD *)(a1 + 16);
          v16 = 5 * v14 / 0xA;
        }
        *(_DWORD *)(a1 + 16) = v16;
      }
      else
      {
        *a3[1] = 10 * v17;
        *(_DWORD *)(a1 + 16) = *a3[1];
      }
      **a3 = *a3[1];
    }
  }
  else if ( *a2 > 3 && (a2[8] & 2) == 0 )
  {
    **a3 += a2[1] * a2[3];
    *(_DWORD *)(a1 + 16) += a2[1] * a2[3];
  }
  v6 = a1 - 200;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v19 = a3[1];
    v20 = *a3;
    v24[1] = 0LL;
    v23 = a2[6];
    v22 = a2[2];
    v21 = *a2;
    v24[0] = a1 - 200;
    McTemplateK0pqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CUBIC_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v24,
      v6,
      *v20,
      *v19,
      v21,
      v22,
      v23);
  }
  return 0LL;
}
