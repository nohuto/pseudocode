/*
 * XREFs of CubicNotifyEvent @ 0x1C01350E0
 * Callers:
 *     <none>
 * Callees:
 *     CubicAckCallback @ 0x1C01349BC (CubicAckCallback.c)
 *     CubicDupAckCallback @ 0x1C0134D58 (CubicDupAckCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0134F3C (CubicEcnEchoCallback.c)
 *     CubicTimeoutCallback @ 0x1C013519C (CubicTimeoutCallback.c)
 */

__int64 __fastcall CubicNotifyEvent(_QWORD *a1, int a2, unsigned int *a3, unsigned int **a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // ecx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 2;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 2;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
                *a1 = MEMORY[0xFFFFF78000000008];
              return v4;
            }
            if ( *(_BYTE *)a3 )
            {
              *a4[1] = a3[2];
              v10 = a3[1] * a3[5];
            }
            else
            {
              if ( a3[4] <= 1 )
                return v4;
              v10 = 3 * a3[1];
            }
            **a4 = v10;
            return v4;
          }
          return (unsigned int)CubicEcnEchoCallback((__int64)a1, a3, a4);
        }
        else
        {
          return (unsigned int)CubicDupAckCallback((__int64)a1, (__int64)a3, a4);
        }
      }
      else
      {
        return (unsigned int)CubicAckCallback((__int64)a1, (__int64)a3, a4);
      }
    }
    else
    {
      return (unsigned int)CubicTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
