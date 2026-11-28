/*
 * XREFs of DctcpNotifyEvent @ 0x1C00A7520
 * Callers:
 *     <none>
 * Callees:
 *     DctcpDupAckCallback @ 0x1C00A77BC (DctcpDupAckCallback.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C00BB538 (McTemplateK0pqqqqq.c)
 *     DctcpEcnEchoCallback @ 0x1C00BB5E8 (DctcpEcnEchoCallback.c)
 */

__int64 __fastcall DctcpNotifyEvent(unsigned int *a1, int a2, int *a3, int **a4)
{
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  int v14; // r11d
  int v15; // ebp
  __int64 v16; // r15
  unsigned int v17; // edx
  unsigned int *v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // r10d
  unsigned int v22; // r9d
  int v23; // eax
  int v24; // edx
  int v25; // edx
  int v27; // r10d
  unsigned int v28; // r9d
  unsigned int v29; // r11d
  int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  unsigned int v34; // edx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  int *v38; // rcx
  unsigned int v39; // r8d
  int v40; // ecx
  _QWORD v41[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( a1 && a3 )
  {
    v7 = 0;
    if ( a2 != 5 )
    {
      v8 = a2 - 1;
      if ( !v8 )
      {
        v33 = a3[2];
        v34 = **a4;
        if ( v34 >= v33 )
          v35 = v33;
        else
          v35 = **a4;
        v36 = 2 * a3[1];
        if ( v36 <= v35 >> 1 )
        {
          if ( v34 >= v33 )
            v37 = v33;
          else
            v37 = **a4;
          v36 = v37 >> 1;
        }
        *a4[1] = v36;
        **a4 = a3[1];
        return v7;
      }
      v9 = v8 - 2;
      if ( !v9 )
      {
        v10 = a1[4];
        v11 = a3[1];
        if ( v10 <= v11 )
        {
          v12 = a1[3];
          *a1 += v11 - v10;
          v13 = *a1;
          if ( *a1 > v12 )
          {
            v14 = *a3;
            v15 = a3[5] - *a3;
            v16 = a1[1];
            v17 = a1[2] + (unsigned __int16)(0xFFFF * v16 / (unsigned __int64)v13) - (a1[2] >> 4);
            a1[2] = v17;
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
              && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)a1 + 205) & 0x200) != 0) )
            {
              v41[0] = a1 - 50;
              v41[1] = 0LL;
              McTemplateK0pqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                (unsigned int)v41,
                (_DWORD)a1 - 200,
                v12,
                v13,
                v16,
                v14,
                v17 >> 4);
            }
            a1[3] = v15;
            *(_QWORD *)a1 = 0LL;
          }
        }
        a1[4] = 0;
        if ( (a3[6] & 1) != 0 )
        {
          v38 = *a4;
          if ( *a3 - a3[9] >= 0 )
          {
            *v38 = *a4[1];
          }
          else
          {
            v39 = a3[1];
            if ( *v38 >= v39 )
              *v38 += a3[2] - v39;
          }
        }
        else
        {
          v18 = (unsigned int *)*a4;
          v19 = a3[4];
          v20 = **a4;
          if ( v20 < v19 )
          {
            if ( v20 >= *a4[1] )
            {
              v27 = a3[2];
              v28 = a3[1];
              v29 = 8 * v27;
              if ( 8 * v27 < v28 )
                v30 = 8 * v27;
              else
                v30 = a3[1];
              if ( v30 * v27 / v20 <= 1 )
              {
                v31 = 1;
              }
              else
              {
                if ( v29 >= v28 )
                  v29 = a3[1];
                v31 = v29 * v27 / v20;
              }
              *v18 = v20 + v31;
              v32 = a3[4];
              if ( **a4 > v32 )
                **a4 = v32;
            }
            else
            {
              v21 = a3[1];
              v22 = 8 * a3[2];
              if ( v22 < v21 )
                v23 = 8 * a3[2];
              else
                v23 = a3[1];
              if ( v20 + v23 < v19 )
              {
                if ( v22 >= v21 )
                  v22 = a3[1];
                v19 = v20 + v22;
              }
              *v18 = v19;
            }
          }
        }
        return v7;
      }
      v24 = v9 - 1;
      if ( v24 )
      {
        v25 = v24 - 2;
        if ( !v25 )
          return (unsigned int)DctcpEcnEchoCallback(a1, a3, a4);
        if ( v25 == 1 )
        {
          if ( *(_BYTE *)a3 )
          {
            *a4[1] = a3[2];
            v40 = a3[1] * a3[5];
          }
          else
          {
            if ( (unsigned int)a3[4] <= 1 )
              return v7;
            v40 = 3 * a3[1];
          }
          **a4 = v40;
        }
      }
      else
      {
        return (unsigned int)DctcpDupAckCallback(a1, a3, a4);
      }
    }
    return v7;
  }
  return 3221225485LL;
}
