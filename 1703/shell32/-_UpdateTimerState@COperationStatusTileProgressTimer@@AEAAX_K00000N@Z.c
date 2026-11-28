/*
 * XREFs of ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x18010677C
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1802A8440 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ @ 0x18019B138 (-_UpdateSustainedState@COperationStatusTileProgressTimer@@AEAAXXZ.c)
 *     ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x1802AA528 (-_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_UpdateTimerState(
        COperationStatusTileProgressTimer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        double a8)
{
  bool v8; // di
  bool v10; // r15
  ULONGLONG TickCount64; // rax
  ULONGLONG v15; // r11
  unsigned __int64 v16; // rcx
  bool v17; // r14
  char v18; // al
  bool v19; // zf
  bool v20; // al
  bool v21; // r12
  bool v22; // r10
  unsigned __int64 v23; // rbp
  double v24; // xmm0_8
  double v25; // xmm2_8
  double v26; // xmm0_8
  double v27; // xmm0_8
  unsigned int v28; // eax
  double v29; // xmm2_8
  double v30; // xmm1_8
  unsigned int v31; // ecx
  double v32; // xmm1_8
  unsigned int v33; // eax
  double v34; // xmm2_8
  unsigned int v35; // ecx
  double v36; // xmm1_8
  double v37; // xmm0_8
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax

  v8 = 1;
  v10 = 1;
  TickCount64 = GetTickCount64();
  v15 = TickCount64;
  if ( *((_QWORD *)this + 6) >= TickCount64 )
    goto LABEL_10;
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
      goto LABEL_10;
    v17 = v16 > 0x1388 && a2 == *((_QWORD *)this + 7);
    v20 = a2 < *((_QWORD *)this + 7);
    *((_BYTE *)this + 154) = v20;
    if ( v20 )
    {
      COperationStatusTileProgressTimer::_AlertTimer(this, 0LL);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
    }
    else if ( *((_DWORD *)this + 2) && (a2 > *((_QWORD *)this + 7) || v17) )
    {
      v27 = *((double *)this + 9);
      v28 = *((_DWORD *)this + 21);
      v29 = *((double *)this + 11);
      v30 = (a8 - *((double *)this + 8)) * v27 + *((double *)this + 8);
      v31 = ++*((_DWORD *)this + 20);
      if ( v31 < v28 )
        v27 = v27 + v29;
      v8 = v31 < v28;
      *((double *)this + 9) = v27;
      *((double *)this + 8) = v30;
      v21 = v31 < v28;
      if ( v30 > 0.0 && v31 >= v28 )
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
          v32 = *((double *)this + 14);
          v33 = *((_DWORD *)this + 31);
          v26 = (v26 - v25) * v32 + v25;
          v34 = *((double *)this + 16);
          v35 = ++*((_DWORD *)this + 30);
          if ( v35 < v33 )
            v32 = v32 + v34;
          *((double *)this + 14) = v32;
          v10 = v35 < v33;
        }
        v36 = v26;
        if ( v26 <= 1.0 )
          v36 = DOUBLE_1_0;
        if ( v36 >= 86400001.0 )
          v36 = DOUBLE_8_6400001e7;
        v37 = v26 + 0.5;
        *((double *)this + 12) = v36;
        v38 = 0LL;
        if ( v37 >= 9.223372036854776e18 )
        {
          v37 = v37 - 9.223372036854776e18;
          if ( v37 < 9.223372036854776e18 )
            v38 = 0x8000000000000000uLL;
        }
        v39 = (unsigned int)(int)v37;
        v19 = v38 + v39 == 0;
        v40 = v38 + v39;
        *((_QWORD *)this + 13) = v40;
        if ( !v19 )
        {
          v8 = v22;
          if ( !*((_QWORD *)this + 17) )
          {
            *((_QWORD *)this + 17) = v40;
            v8 = v21;
          }
        }
      }
    }
    if ( a2 > *((_QWORD *)this + 7) || v17 )
    {
      ++*((_DWORD *)this + 2);
      *((_QWORD *)this + 7) = a2;
      *((_QWORD *)this + 6) = v15;
      if ( v8 || v10 )
        goto LABEL_10;
      ++*((_DWORD *)this + 3);
    }
  }
  if ( v8 || v10 )
  {
LABEL_10:
    v18 = 1;
    goto LABEL_11;
  }
  v18 = 0;
LABEL_11:
  v19 = *((_BYTE *)this + 153) == 0;
  *((_BYTE *)this + 152) = v18;
  if ( v19 && !v18 )
    *((_BYTE *)this + 153) = 1;
}
