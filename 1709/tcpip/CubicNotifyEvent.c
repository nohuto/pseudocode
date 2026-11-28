/*
 * XREFs of CubicNotifyEvent @ 0x1C004F730
 * Callers:
 *     <none>
 * Callees:
 *     CubicAckCallback @ 0x1C004EB30 (CubicAckCallback.c)
 *     CubicDupAckCallback @ 0x1C009A4A4 (CubicDupAckCallback.c)
 *     CubicTimeoutCallback @ 0x1C009A5F8 (CubicTimeoutCallback.c)
 *     CubicEcnEchoCallback @ 0x1C0138CC0 (CubicEcnEchoCallback.c)
 */

__int64 __fastcall CubicNotifyEvent(_QWORD *a1, int a2, __int64 a3, unsigned int **a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v12; // ecx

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
              *a4[1] = *(_DWORD *)(a3 + 8);
              v12 = *(_DWORD *)(a3 + 4) * *(_DWORD *)(a3 + 20);
              goto LABEL_18;
            }
            if ( *(_DWORD *)(a3 + 16) > 1u )
            {
              v12 = 3 * *(_DWORD *)(a3 + 4);
LABEL_18:
              **a4 = v12;
            }
            return v4;
          }
          return (unsigned int)CubicEcnEchoCallback(a1, a3, a4);
        }
        else
        {
          return (unsigned int)CubicDupAckCallback(a1, a3, a4);
        }
      }
      else
      {
        return (unsigned int)CubicAckCallback((__int64)a1, a3, a4);
      }
    }
    else
    {
      return (unsigned int)CubicTimeoutCallback(a1, a3, a4);
    }
  }
  return 3221225485LL;
}
