/*
 * XREFs of ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x18016935C
 * Callers:
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x18016954C (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801696D0 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180169D2C (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_InitializeDataSeriesCore(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int128 *a4,
        LPARAM *a5)
{
  IRecordInfo *v6; // xmm1_8
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned int v13; // r8d
  int DataSource; // ebx
  unsigned int v15; // edi
  int v16; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-81h] BYREF
  struct tagVARIANT v19; // [rsp+30h] [rbp-71h] BYREF
  LPARAM v20[2]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v21; // [rsp+60h] [rbp-41h]
  __int128 v22; // [rsp+70h] [rbp-31h]
  __int128 v23; // [rsp+80h] [rbp-21h]
  __int128 v24; // [rsp+90h] [rbp-11h]
  __int128 v25; // [rsp+A0h] [rbp-1h]
  __int64 v26; // [rsp+B0h] [rbp+Fh]

  v6 = *(IRecordInfo **)(a3 + 16);
  *(_OWORD *)&v19.vt = *(_OWORD *)a3;
  v7 = *a4;
  v19.pRecInfo = v6;
  v8 = a4[1];
  *(_OWORD *)v20 = v7;
  v9 = a4[2];
  v21 = v8;
  v10 = a4[3];
  v22 = v9;
  v11 = a4[4];
  v23 = v10;
  v12 = a4[5];
  v24 = v11;
  *(_QWORD *)&v11 = *((_QWORD *)a4 + 12);
  *a5 = 0LL;
  v13 = *(_DWORD *)(a1 + 172);
  v25 = v12;
  v26 = v11;
  DataSource = CvCreateDataSource(0, a2, v13, (unsigned __int64 *)lParam);
  if ( DataSource >= 0 )
  {
    v15 = 0;
    if ( *(_DWORD *)(a1 + 172) )
    {
      while ( DataSource >= 0 )
      {
        v16 = CvSetData(lParam[0], v15++, &v19);
        DataSource = v16;
        if ( v15 >= *(_DWORD *)(a1 + 172) )
          goto LABEL_5;
      }
    }
    else
    {
LABEL_5:
      if ( DataSource >= 0 )
      {
        SendMessageW(*(HWND *)(a1 + 24), 0x401u, 0LL, lParam[0]);
        SendMessageW(*(HWND *)(a1 + 24), 0x405u, lParam[0], (LPARAM)v20);
        *a5 = lParam[0];
        return (unsigned int)DataSource;
      }
    }
  }
  if ( lParam[0] )
    CvCloseDataSource(lParam[0]);
  return (unsigned int)DataSource;
}
