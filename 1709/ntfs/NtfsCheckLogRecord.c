/*
 * XREFs of NtfsCheckLogRecord @ 0x1C014FE30
 * Callers:
 *     AnalysisPass @ 0x1C00A6E98 (AnalysisPass.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     ReadRestartTable @ 0x1C01E227C (ReadRestartTable.c)
 *     RedoPass @ 0x1C01E2494 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsCheckLogRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        _DWORD *a8)
{
  char v8; // r10
  unsigned __int64 v9; // rbx
  unsigned __int64 v12; // r11
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // si
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx

  v8 = 0;
  v9 = a4;
  v12 = 40LL;
  if ( a4 < 0x28 )
  {
    *a8 = 40;
  }
  else if ( a5 )
  {
    if ( (a7 & 1) == 0 && ((unsigned __int64)a5 - 24) % a6 )
    {
      *a8 = 42;
    }
    else
    {
      v13 = *a3;
      if ( *a3 >= 0x26u )
      {
        *a8 = 43;
      }
      else
      {
        v14 = a3[1];
        if ( v14 >= 0x26u )
        {
          *a8 = 44;
        }
        else
        {
          v15 = a3[2];
          if ( (v15 & 7) != 0 )
          {
            *a8 = 45;
          }
          else
          {
            v16 = a3[4];
            if ( (v16 & 7) != 0 )
            {
              *a8 = 46;
            }
            else if ( *(_BYTE *)(a2 + 81) || v15 + (unsigned int)a3[3] <= (unsigned int)v9 )
            {
              if ( *(_BYTE *)(a2 + 82) || v14 == 1 || v16 + (unsigned int)a3[5] <= (unsigned int)v9 )
              {
                v17 = a3[7];
                if ( v17 )
                  v12 = 8LL * v17 + 32;
                if ( v9 < v12 )
                {
                  *a8 = 49;
                }
                else
                {
                  v18 = a3[6];
                  if ( v18 )
                  {
                    if ( v13 != 27
                      && (*(_DWORD *)(a1 + 4900) & 1) == 0
                      && ((unsigned __int64)v18 - 24) % *(unsigned int *)(a1 + 4896) )
                    {
                      *a8 = 51;
                      return v8;
                    }
                  }
                  else if ( v13 <= 0x22u && TargetAttributeRequired[v13] || v14 <= 0x22u && TargetAttributeRequired[v14] )
                  {
                    *a8 = 50;
                    return v8;
                  }
                  return 1;
                }
              }
              else
              {
                *a8 = 48;
              }
            }
            else
            {
              *a8 = 47;
            }
          }
        }
      }
    }
  }
  else
  {
    *a8 = 41;
  }
  return v8;
}
