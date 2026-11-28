/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1801632EC
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180360AE0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x180220A18 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180362C50 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 *     ?s_GetGainFactor@COperationStatusTileProgressTimer@@CANNNIPEAIPEA_N@Z @ 0x18036F284 (-s_GetGainFactor@COperationStatusTileProgressTimer@@CANNNIPEAIPEA_N@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        bool a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  bool v8; // si
  bool v10; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r11
  unsigned __int64 v16; // rcx
  bool v17; // r14
  bool v18; // al
  double v19; // xmm2_8
  double GainFactor; // xmm0_8
  char v21; // al
  bool v22; // al
  unsigned __int64 v23; // rbp
  double v24; // xmm2_8
  double v25; // xmm0_8
  double v26; // xmm2_8
  double v27; // xmm0_8
  double v28; // xmm0_8
  double v29; // xmm2_8
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  bool v32; // zf
  __int64 v33; // rax
  bool v34; // [rsp+50h] [rbp+8h] BYREF

  v8 = 1;
  v34 = 1;
  v10 = 1;
  a5 = 1;
  TickCount64 = GetTickCount64();
  v15 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_19;
  v16 = TickCount64 - *((_QWORD *)this + 6);
  if ( *((_BYTE *)this + 155) )
  {
    if ( !*((_BYTE *)this + 156) )
      *((_QWORD *)this + 18) += v16;
    *((_QWORD *)this + 6) = TickCount64;
  }
  else
  {
    if ( !a2 || a2 > a3 || !a3 || !a4 && !a6 )
      goto LABEL_19;
    v17 = a2 == *((_QWORD *)this + 7) && v16 > 0x1388;
    v18 = a2 < *((_QWORD *)this + 7);
    *((_BYTE *)this + 154) = v18;
    if ( v18 )
    {
      COperationStatusTileProgressTimer::_AlertTimer(this, 0LL);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
    }
    else if ( *((_DWORD *)this + 2) && (a2 > *((_QWORD *)this + 7) || v17) )
    {
      v19 = (a8 - *((double *)this + 8)) * *((double *)this + 9) + *((double *)this + 8);
      GainFactor = COperationStatusTileProgressTimer::s_GetGainFactor(
                     *((double *)this + 9),
                     *((double *)this + 11),
                     *((_DWORD *)this + 21),
                     (unsigned int *)this + 20,
                     &v34);
      v8 = v34;
      *((double *)this + 9) = GainFactor;
      *((double *)this + 8) = v19;
      if ( v19 > 0.0 && !v8 )
      {
        COperationStatusTileProgressTimer::_UpdateSustainedState(this);
        v23 = a3 - a2;
        v24 = (double)(1000 * (int)v23);
        if ( ((1000 * v23) & 0x8000000000000000uLL) != 0LL )
          v24 = v24 + 1.844674407370955e19;
        v25 = *((double *)this + 12);
        v26 = v24 / *((double *)this + 8);
        if ( v25 > 0.0 )
        {
          v26 = (v26 - v25) * *((double *)this + 14) + v25;
          v27 = COperationStatusTileProgressTimer::s_GetGainFactor(
                  *((double *)this + 14),
                  *((double *)this + 16),
                  *((_DWORD *)this + 31),
                  (unsigned int *)this + 30,
                  &a5);
          v10 = a5;
          *((double *)this + 14) = v27;
        }
        v28 = v26;
        if ( v26 <= 1.0 )
          v28 = DOUBLE_1_0;
        if ( v28 >= 86400001.0 )
          v28 = DOUBLE_8_6400001e7;
        v29 = v26 + 0.5;
        *((double *)this + 12) = v28;
        v30 = 0LL;
        if ( v29 >= 9.223372036854776e18 )
        {
          v29 = v29 - 9.223372036854776e18;
          if ( v29 < 9.223372036854776e18 )
            v30 = 0x8000000000000000uLL;
        }
        v31 = (unsigned int)(int)v29;
        v32 = v30 + v31 == 0;
        v33 = v30 + v31;
        *((_QWORD *)this + 13) = v33;
        if ( !v32 && !*((_QWORD *)this + 17) )
          *((_QWORD *)this + 17) = v33;
      }
    }
    if ( a2 > *((_QWORD *)this + 7) || v17 )
    {
      ++*((_DWORD *)this + 2);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
      if ( v8 || v10 )
        goto LABEL_19;
      ++*((_DWORD *)this + 3);
    }
  }
  if ( v8 || v10 )
  {
LABEL_19:
    v21 = 1;
    goto LABEL_20;
  }
  v21 = 0;
LABEL_20:
  *((_BYTE *)this + 152) = v21;
  v22 = v21 != 0;
  if ( !*((_BYTE *)this + 153) && !v22 )
    *((_BYTE *)this + 153) = 1;
}
