/*
 * XREFs of NtfsCheckLogRecord @ 0x1C009F894
 * Callers:
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C01CF170 (AnalysisPass.c)
 *     ReadRestartTable @ 0x1C01D0490 (ReadRestartTable.c)
 *     RedoPass @ 0x1C01D06A8 (RedoPass.c)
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
  unsigned __int64 v9; // r11
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // di
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  unsigned __int16 v18; // cx

  v8 = 0;
  v9 = a4;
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
      v12 = *a3;
      if ( *a3 >= 0x26u )
      {
        *a8 = 43;
      }
      else
      {
        v13 = a3[1];
        if ( v13 >= 0x26u )
        {
          *a8 = 44;
        }
        else
        {
          v14 = a3[2];
          if ( (v14 & 7) != 0 )
          {
            *a8 = 45;
          }
          else
          {
            v15 = a3[4];
            if ( (v15 & 7) != 0 )
            {
              *a8 = 46;
            }
            else if ( *(_BYTE *)(a2 + 81) || v14 + (unsigned int)a3[3] <= (unsigned int)v9 )
            {
              if ( *(_BYTE *)(a2 + 82) || v13 == 1 || v15 + (unsigned int)a3[5] <= (unsigned int)v9 )
              {
                v16 = a3[7];
                if ( v16 )
                  v17 = 8LL * (v16 - 1);
                else
                  v17 = 0LL;
                if ( v9 < v17 + 40 )
                {
                  *a8 = 49;
                }
                else
                {
                  v18 = a3[6];
                  if ( v18 )
                  {
                    if ( v12 != 27
                      && (*(_DWORD *)(a1 + 4900) & 1) == 0
                      && ((unsigned __int64)v18 - 24) % *(unsigned int *)(a1 + 4896) )
                    {
                      *a8 = 51;
                      return v8;
                    }
                  }
                  else if ( v12 <= 0x22u && TargetAttributeRequired[v12] || v13 <= 0x22u && TargetAttributeRequired[v13] )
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
