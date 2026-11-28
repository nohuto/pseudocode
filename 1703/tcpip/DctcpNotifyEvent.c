/*
 * XREFs of DctcpNotifyEvent @ 0x1C00B1500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C00C0A88 (Template_pqqqqq.c)
 *     DctcpEcnEchoCallback @ 0x1C00C0B40 (DctcpEcnEchoCallback.c)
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
  unsigned int v17; // r10d
  int v18; // ebp
  unsigned int v19; // edx
  unsigned int *v20; // r10
  unsigned int v21; // edx
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  int v25; // eax
  int v26; // r11d
  int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // edx
  unsigned int v32; // eax
  unsigned int v33; // ecx
  int *v34; // rcx
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // ecx
  unsigned int v39; // r9d
  unsigned int v40; // edx
  unsigned int v41; // eax
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  unsigned int v44; // ecx
  unsigned int v45; // edx
  int v46; // ecx
  unsigned int *v47; // r9
  int v48; // [rsp+28h] [rbp-70h]
  _QWORD v49[2]; // [rsp+50h] [rbp-48h] BYREF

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
            v47 = (unsigned int *)(a1 - 50);
            if ( dword_1C01DE0A4 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (v16 = 512, (*((_WORD *)v47 + 305) & 0x200) != 0) )
              {
                v49[1] = 0LL;
                v48 = *a1;
                v49[0] = a1 - 50;
                Template_pqqqqq(
                  v16,
                  (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                  (unsigned int)v49,
                  (_DWORD)v47,
                  v14,
                  v48,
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
          v23 = a3[1];
          if ( v22 >= *a4[1] )
          {
            v26 = a3[2];
            v27 = a3[1];
            if ( 8 * v26 < v23 )
              v27 = 8 * v26;
            if ( v27 * v26 / v22 <= 1 )
            {
              v28 = 1;
            }
            else
            {
              if ( 8 * v26 < v23 )
                v23 = 8 * v26;
              v28 = v23 * v26 / v22;
            }
            *v20 = v22 + v28;
            v29 = a3[4];
            if ( **a4 > v29 )
              **a4 = v29;
          }
          else
          {
            v24 = 8 * a3[2];
            if ( v24 < v23 )
              v25 = 8 * a3[2];
            else
              v25 = a3[1];
            if ( v22 + v25 < v21 )
            {
              if ( v24 >= v23 )
                v24 = a3[1];
              v21 = v22 + v24;
            }
            *v20 = v21;
          }
        }
        return v7;
      }
      v34 = (int *)*a4;
      if ( *a3 - a3[9] >= 0 )
      {
        *v34 = *a4[1];
        return v7;
      }
      v37 = a3[1];
      if ( *v34 < v37 )
        return v7;
      v35 = *v34 + a3[2] - v37;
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
        else if ( *a3 == 3 )
        {
          if ( (a3[8] & 1) != 0 )
          {
            if ( a3[4] )
            {
              v38 = a3[11] - a3[9];
              if ( **a4 < v38 )
                **a4 = v38;
            }
          }
          if ( a3[2] - a3[6] > 0 )
          {
            v39 = a3[7];
            if ( v39 <= 0xA )
              goto LABEL_58;
            v45 = a3[4];
            v46 = a3[3];
            if ( **a4 < v45 )
              v45 = **a4;
            if ( v45 >> 1 >= v39 * v46 )
            {
LABEL_58:
              v40 = **a4;
              v41 = a3[4];
              if ( v40 >= v41 )
                v42 = a3[4];
              else
                v42 = **a4;
              v43 = v39 * a3[3];
              if ( v43 <= v42 >> 1 )
              {
                if ( v40 >= v41 )
                  v44 = v41;
                else
                  v44 = **a4;
                v43 = v44 >> 1;
              }
            }
            else
            {
              v43 = 10 * v46;
            }
            *a4[1] = v43;
            **a4 = *a4[1];
          }
          **a4 += 3 * a3[3];
        }
        else if ( (unsigned int)*a3 > 3 && (a3[8] & 2) == 0 )
        {
          **a4 += a3[1] * a3[3];
        }
        return v7;
      }
      v30 = a3[2];
      v31 = **a4;
      if ( v31 >= v30 )
        v32 = v30;
      else
        v32 = **a4;
      v33 = 2 * a3[1];
      if ( v33 <= v32 >> 1 )
      {
        if ( v31 >= v30 )
          v36 = v30;
        else
          v36 = **a4;
        v33 = v36 >> 1;
      }
      *a4[1] = v33;
      v34 = (int *)*a4;
      v35 = a3[1];
    }
    *v34 = v35;
    return v7;
  }
  return 3221225485LL;
}
