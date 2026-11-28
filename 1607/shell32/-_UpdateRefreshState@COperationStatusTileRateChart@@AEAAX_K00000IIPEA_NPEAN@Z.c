/*
 * XREFs of ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z @ 0x180168EF8
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180165330 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z @ 0x18016662C (-Calculate@COperationStatusTileRateCalculator@@QEAAJ_K00000PEAN1@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x180168E64 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801690CC (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateRefreshState(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        signed int a8,
        unsigned int a9,
        bool *a10,
        double *a11)
{
  bool *v11; // r14
  char v12; // bp
  ULONGLONG TickCount64; // r12
  unsigned int v18; // edx
  int v19; // r8d
  int v20; // eax
  unsigned __int64 v21; // rdi
  bool v22; // zf
  ULONGLONG v23; // rax

  v11 = a10;
  v12 = 0;
  *a10 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      TickCount64 = GetTickCount64();
      if ( *((_QWORD *)this + 13) < TickCount64 )
      {
        if ( COperationStatusTileRateChart::_IsInUpdatingState(this) )
        {
          v18 = *((_DWORD *)this + 43);
          v19 = *((_DWORD *)this + 19);
          *((_DWORD *)this + 18) = v19;
          v20 = (int)((double)(int)(v18 - 1) * ((double)a8 / 1000.0));
          if ( v20 < v18 )
          {
            *((_BYTE *)this + 120) = v20 < v19;
            if ( v20 > v19 || v20 < v19 )
            {
              *((_DWORD *)this + 19) = v20;
              if ( v20 <= 0 )
              {
                if ( v20 < v19 )
                {
                  *((_QWORD *)this + 11) = 0LL;
                  *((_QWORD *)this + 12) = 0LL;
                }
              }
              else
              {
                ++*((_QWORD *)this + 11);
              }
              v12 = 1;
              *((_DWORD *)this + 28) = a8;
              *((_DWORD *)this + 29) = 1000;
            }
          }
          v21 = a6;
          if ( (int)COperationStatusTileRateCalculator::Calculate(
                      (COperationStatusTileRateChart *)((char *)this + 208),
                      a2,
                      a3,
                      a4,
                      a5,
                      a6,
                      a7,
                      (double *)this + 16,
                      a11) < 0 )
          {
            v11 = a10;
          }
          else
          {
            v11 = a10;
            if ( *((double *)this + 16) > 0.0 )
            {
              v12 = 1;
              if ( *((int *)this + 19) > 0 )
                ++*((_QWORD *)this + 12);
            }
          }
        }
        else
        {
          v23 = GetTickCount64();
          v21 = a6;
          if ( __PAIR128__(a4, a6) != 0 && v23 )
          {
            *((_QWORD *)this + 27) = a4;
            *((_QWORD *)this + 28) = a6;
            *((_QWORD *)this + 30) = v23;
          }
        }
        *((_QWORD *)this + 13) = TickCount64;
        if ( (a4 || v21) && ++*((_QWORD *)this + 10) == 1LL )
          COperationStatusTileRateChart::_SetRateType(this);
      }
    }
  }
  v22 = *((_BYTE *)this + 168) == 0;
  *v11 = v12;
  if ( v22 )
  {
    if ( *((_QWORD *)this + 11) )
      *((_BYTE *)this + 168) = 1;
  }
}
