/*
 * XREFs of NewRenoEcnEchoCallback @ 0x1C013897C
 * Callers:
 *     NewRenoNotifyEvent @ 0x1C01389F0 (NewRenoNotifyEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoEcnEchoCallback(__int64 a1, _DWORD *a2, unsigned int **a3)
{
  int v3; // r11d
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int v8; // ecx

  v3 = a2[2];
  v4 = **a3;
  if ( v4 != v3 )
  {
    v5 = a2[3];
    v6 = v5;
    if ( v4 < v5 )
      v6 = **a3;
    v7 = v3 * a2[5];
    if ( v7 <= v6 >> 1 )
    {
      v8 = a2[3];
      if ( v4 < v5 )
        v8 = **a3;
      v7 = v8 >> 1;
    }
    *a3[1] = v7;
    **a3 = *a3[1];
  }
  return 0LL;
}
