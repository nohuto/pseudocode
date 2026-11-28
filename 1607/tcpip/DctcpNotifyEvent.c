/*
 * XREFs of DctcpNotifyEvent @ 0x1C00B4F30
 * Callers:
 *     <none>
 * Callees:
 *     NewRenoDupAckCallback @ 0x1C00B51A4 (NewRenoDupAckCallback.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     DctcpEcnEchoCallback @ 0x1C0133A58 (DctcpEcnEchoCallback.c)
 *     Template_pqqqqq @ 0x1C0133C0C (Template_pqqqqq.c)
 */

__int64 __fastcall DctcpNotifyEvent(int *a1, int a2, int *a3, unsigned int **a4)
{
  unsigned int v7; // ebx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // r11
  int v16; // ecx
  int v17; // r10d
  int v18; // ebp
  unsigned int v19; // edx
  unsigned int *v20; // r10
  unsigned int v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // edx
  int v26; // r11d
  unsigned int v27; // r9d
  int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  unsigned int v32; // edx
  unsigned int v33; // eax
  unsigned int v34; // ecx
  int *v35; // rcx
  int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // r8d
  unsigned int *v39; // r9
  int v40; // [rsp+28h] [rbp-70h]
  _QWORD v41[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( a1 && a3 )
  {
    v7 = 0;
    if ( a2 == 3 )
    {
      v12 = a1[4];
      v13 = a3[1];
      if ( v12 <= v13 )
      {
        v14 = a1[3];
        *a1 += v13 - v12;
        if ( *a1 > v14 )
        {
          v15 = (unsigned int)a1[1];
          v16 = *a1;
          v17 = *a3;
          v18 = a3[5] - *a3;
          v19 = a1[2]
              + (unsigned __int16)(0xFFFF * v15 / (unsigned __int64)(unsigned int)*a1)
              - ((unsigned int)a1[2] >> 4);
          a1[2] = v19;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v39 = (unsigned int *)(a1 - 50);
            if ( dword_1C01C9064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v16 = 4096, (*((_WORD *)v39 + 293) & 0x1000) != 0) )
              {
                v41[1] = 0LL;
                v40 = *a1;
                v41[0] = a1 - 50;
                Template_pqqqqq(
                  v16,
                  (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                  (unsigned int)v41,
                  (_DWORD)v39,
                  v14,
                  v40,
                  v15,
                  v17,
                  v19 >> 4);
              }
            }
          }
          a1[3] = v18;
          *(_QWORD *)a1 = 0LL;
        }
      }
      a1[4] = 0;
      if ( (a3[6] & 1) == 0 )
      {
        v20 = *a4;
        v21 = a3[4];
        v22 = **a4;
        if ( v22 < v21 )
        {
          if ( v22 >= *a4[1] )
          {
            v26 = a3[2];
            v27 = a3[1];
            v28 = v27;
            if ( 8 * v26 < v27 )
              v28 = 8 * v26;
            if ( v28 * v26 / v22 <= 1 )
            {
              v29 = 1;
            }
            else
            {
              if ( 8 * v26 < v27 )
                v27 = 8 * v26;
              v29 = v27 * v26 / v22;
            }
            *v20 = v22 + v29;
            v30 = a3[4];
            if ( **a4 > v30 )
              **a4 = v30;
          }
          else
          {
            v23 = a3[1];
            v24 = v23;
            v25 = 8 * a3[2];
            if ( v25 < v23 )
              v24 = 8 * a3[2];
            if ( v22 + v24 < v21 )
            {
              if ( v25 < v23 )
                v23 = 8 * a3[2];
              v21 = v22 + v23;
            }
            *v20 = v21;
          }
        }
        return v7;
      }
      v35 = (int *)*a4;
      if ( *a3 - a3[9] >= 0 )
      {
        *v35 = *a4[1];
        return v7;
      }
      v38 = a3[1];
      if ( *v35 < v38 )
        return v7;
      v36 = *v35 + a3[2] - v38;
    }
    else
    {
      v8 = a2 - 1;
      if ( v8 )
      {
        v9 = v8 - 3;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              if ( *(_BYTE *)a3 )
              {
                *a4[1] = a3[2];
                **a4 = a3[1] * a3[5];
              }
              else if ( (unsigned int)a3[4] > 1 )
              {
                **a4 = 3 * a3[1];
              }
            }
          }
          else
          {
            return (unsigned int)DctcpEcnEchoCallback(a1, a3, a4);
          }
        }
        else
        {
          return (unsigned int)NewRenoDupAckCallback(a1, a3, a4);
        }
        return v7;
      }
      v31 = a3[2];
      v32 = **a4;
      if ( v32 >= v31 )
        v33 = v31;
      else
        v33 = **a4;
      v34 = 2 * a3[1];
      if ( v34 <= v33 >> 1 )
      {
        if ( v32 >= v31 )
          v37 = v31;
        else
          v37 = **a4;
        v34 = v37 >> 1;
      }
      *a4[1] = v34;
      v35 = (int *)*a4;
      v36 = a3[1];
    }
    *v35 = v36;
    return v7;
  }
  return 3221225485LL;
}
