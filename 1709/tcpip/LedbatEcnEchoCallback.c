/*
 * XREFs of LedbatEcnEchoCallback @ 0x1C0131FE0
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01322E0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0132080 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatEcnEchoCallback(__int16 *a1, _DWORD *a2, unsigned int **a3)
{
  int v4; // r10d
  unsigned int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // ecx

  v4 = a2[2];
  v6 = **a3;
  if ( v6 != v4 )
  {
    if ( *a1 >= 0 )
    {
      v7 = a2[3];
      v8 = v7;
      if ( v6 < v7 )
        v8 = **a3;
      v9 = v4 * a2[5];
      if ( v9 <= v8 >> 1 )
      {
        v10 = v7;
        if ( v6 < v7 )
          v10 = **a3;
        v9 = v10 >> 1;
      }
      *a3[1] = v9;
    }
    else
    {
      *a3[1] = 2 * v4;
    }
    **a3 = *a3[1];
  }
  LedbatEtwEvent(a1, 8LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  return 0LL;
}
