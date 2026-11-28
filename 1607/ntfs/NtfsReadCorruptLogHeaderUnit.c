/*
 * XREFs of NtfsReadCorruptLogHeaderUnit @ 0x1C0121CA8
 * Callers:
 *     NtfsStartCorruptLog @ 0x1C0121678 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsReadCorruptLogHeaderUnit(int *a1, int a2, unsigned int a3, int **a4)
{
  int v4; // eax
  char *v6; // rax
  int v8; // r8d
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r8

  v4 = *a1;
  if ( a2 == *a1 )
  {
    if ( v4 == 1682466390 || v4 == 1682469443 )
    {
      *a4 = a1;
      a4[1] = a1 + 4;
      v8 = a1[3];
      if ( v8 )
      {
        v9 = 4;
        if ( v8 != 2 )
          v9 = 0;
      }
      else
      {
        v9 = 0;
      }
      v10 = (unsigned int)(v9 + 16);
      v11 = (unsigned int)a1[2];
      if ( (_DWORD)v11 == (_DWORD)v10 )
      {
        v12 = (unsigned int)a1[1];
        if ( v12 >= v10 + 40 && (unsigned int)v12 <= a3 )
        {
          v6 = (char *)a1 + v11;
          goto LABEL_7;
        }
      }
    }
    else if ( v4 == 1716933460 || v4 == 1917014868 )
    {
      v6 = 0LL;
      *a4 = a1;
      a4[1] = 0LL;
LABEL_7:
      a4[2] = (int *)v6;
      return 1;
    }
  }
  return 0;
}
