/*
 * XREFs of TxfValidateLogRecord @ 0x1C012FA28
 * Callers:
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0135FE8 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfValidateLogRecord(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // edx
  int v5; // r9d
  bool v6; // cf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // eax
  char v14; // cl
  bool v15; // cf
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  bool v22; // cf

  if ( a2 > 0x30000 )
    return 0;
  if ( a2 < 0x50 )
    return 0;
  v4 = *((_DWORD *)a1 + 16);
  if ( v4 != a2 )
    return 0;
  v5 = *a1;
  if ( !*a1 )
    return 0;
  if ( *a1 > 3u )
  {
    if ( v5 == 32 )
    {
      v6 = v4 < 0x70;
      return !v6;
    }
    if ( v5 == 4 || v5 == 8 || v5 == 16 )
    {
      v6 = v4 < 0x60;
      return !v6;
    }
    if ( v5 != 65 )
      return 0;
  }
  v8 = *((_DWORD *)a1 + 1);
  if ( v8 <= 14 )
  {
    if ( v8 == 14 )
    {
      if ( v4 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
        return 0;
      goto LABEL_88;
    }
    if ( v8 > 8 )
    {
      if ( v8 == 9 )
      {
        v22 = v4 < 0xB0;
      }
      else
      {
        if ( v8 == 10 )
        {
          if ( v4 < 0x94
            || !*((_QWORD *)a1 + 10) && a1[44]
            || a1[45] + 2 * (unsigned int)a1[44] > v4
            || !*((_QWORD *)a1 + 12) && a1[52]
            || a1[53] + 2 * (unsigned int)a1[52] > v4
            || *((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32) > v4 )
          {
            return 0;
          }
          v12 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
          return v12 <= v4;
        }
        if ( v8 > 12 )
          goto LABEL_21;
        v22 = v4 < 0x68;
      }
    }
    else
    {
      if ( v8 != 8 )
      {
        if ( v8 <= 0 )
          return 0;
        if ( v8 <= 3 )
        {
          if ( v4 < 0xC8
            || !*((_QWORD *)a1 + 10) && a1[44]
            || a1[45] + 2 * (unsigned int)a1[44] > v4
            || !*((_QWORD *)a1 + 12) && a1[52]
            || a1[53] + 2 * (unsigned int)a1[52] > v4
            || a1[57] + 2 * (unsigned int)a1[56] > v4 )
          {
            return 0;
          }
          v16 = a1[58];
          v17 = a1[59];
        }
        else
        {
          switch ( v8 )
          {
            case 4:
              if ( v4 < 0x104
                || !*((_QWORD *)a1 + 10) && a1[44]
                || a1[45] + 2 * (unsigned int)a1[44] > v4
                || !*((_QWORD *)a1 + 21) && a1[88]
                || a1[89] + 2 * (unsigned int)a1[88] > v4
                || a1[49] + 2 * (unsigned int)a1[48] > v4
                || a1[51] + 2 * (unsigned int)a1[50] > v4
                || a1[93] + 2 * (unsigned int)a1[92] > v4 )
              {
                return 0;
              }
              v16 = a1[94];
              v17 = a1[95];
              break;
            case 5:
              if ( v4 < 0xB4
                || !*((_QWORD *)a1 + 10) && a1[44]
                || a1[45] + 2 * (unsigned int)a1[44] > v4
                || a1[49] + 2 * (unsigned int)a1[48] > v4
                || a1[51] + 2 * (unsigned int)a1[50] > v4 )
              {
                return 0;
              }
              v16 = a1[84];
              v17 = a1[85];
              break;
            case 6:
              if ( v4 >= 0xB4
                && (*((_QWORD *)a1 + 10) || !a1[44])
                && a1[45] + 2 * (unsigned int)a1[44] <= v4
                && a1[49] + 2 * (unsigned int)a1[48] <= v4
                && *((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29) <= v4 )
              {
                v14 = 1;
                v21 = ((_WORD)v5 == 1) == -52LL ? 2 * (8 * *((_DWORD *)a1 + 38) - 8) : 0;
                if ( v21 + 128 <= v4 )
                  return v14;
              }
              return 0;
            default:
              if ( v4 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
                return 0;
              v16 = a1[44];
              v17 = a1[45];
              break;
          }
        }
        goto LABEL_41;
      }
      v22 = v4 < 0x70;
    }
LABEL_84:
    if ( v22 || !*((_QWORD *)a1 + 10) && a1[44] || a1[45] + 2 * (unsigned int)a1[44] > v4 )
      return 0;
LABEL_88:
    v16 = a1[48];
    v17 = a1[49];
    goto LABEL_41;
  }
  if ( v8 <= 20 )
  {
    if ( v8 != 20 )
    {
      if ( v8 == 15 )
      {
        if ( v4 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
          return 0;
      }
      else
      {
        if ( v8 <= 17 )
        {
          if ( v4 < 0x6C
            || !*((_QWORD *)a1 + 10) && a1[44]
            || a1[45] + 2 * (unsigned int)a1[44] > v4
            || a1[49] + 2 * (unsigned int)a1[48] > v4 )
          {
            return 0;
          }
          v19 = a1[53];
          v20 = a1[52];
LABEL_42:
          v18 = v20 + v19;
          return v18 <= v4;
        }
        if ( v8 != 18 )
        {
          v15 = v4 < 0x50;
          return !v15;
        }
        if ( v4 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] || a1[45] + 2 * (unsigned int)a1[44] > v4 )
          return 0;
      }
      if ( a1[49] + 2 * (unsigned int)a1[48] > v4 )
        return 0;
      v16 = a1[52];
      v17 = a1[53];
LABEL_41:
      v18 = v17 + 2 * v16;
      return v18 <= v4;
    }
    v22 = v4 < 0x78;
    goto LABEL_84;
  }
  v9 = v8 - 21;
  if ( !v9 )
  {
LABEL_21:
    v15 = v4 < 0x58;
    return !v15;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v4 < 0x58 )
      return 0;
    v19 = a1[40] * a1[41];
    v20 = a1[42];
    goto LABEL_42;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v4 < 0x60 )
      return 0;
    v12 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
    return v12 <= v4;
  }
  if ( v11 == 1 )
  {
    v15 = v4 < 0x54;
    return !v15;
  }
  return 0;
}
