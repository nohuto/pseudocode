/*
 * XREFs of LedbatNotifyEvent @ 0x1C01344D0
 * Callers:
 *     <none>
 * Callees:
 *     LedbatAckCallback @ 0x1C0133CC0 (LedbatAckCallback.c)
 *     LedbatDupAckCallback @ 0x1C0134108 (LedbatDupAckCallback.c)
 *     LedbatEcnEchoCallback @ 0x1C01341F8 (LedbatEcnEchoCallback.c)
 *     LedbatRttSampleCallback @ 0x1C0134564 (LedbatRttSampleCallback.c)
 *     LedbatSpuriousTimeoutCallback @ 0x1C01347A8 (LedbatSpuriousTimeoutCallback.c)
 *     LedbatTimeoutCallback @ 0x1C0134818 (LedbatTimeoutCallback.c)
 */

__int64 __fastcall LedbatNotifyEvent(__int16 *a1, int a2, _DWORD *a3, int **a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx

  v4 = 0;
  if ( a1 && a3 )
  {
    v5 = a2 - 1;
    if ( !v5 )
      return (unsigned int)LedbatTimeoutCallback(a1, a3, a4);
    v6 = v5 - 1;
    if ( !v6 )
      return (unsigned int)LedbatRttSampleCallback(a1, a3);
    v7 = v6 - 1;
    if ( !v7 )
      return (unsigned int)LedbatAckCallback(a1, (__int64)a3, a4);
    v8 = v7 - 1;
    if ( !v8 )
      return (unsigned int)LedbatDupAckCallback(a1, (__int64)a3, (unsigned int **)a4);
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
        return (unsigned int)LedbatEcnEchoCallback(a1, a3, (unsigned int **)a4);
      if ( v10 == 1 )
        return (unsigned int)LedbatSpuriousTimeoutCallback(a1, a3, a4);
    }
    return v4;
  }
  return 3221225485LL;
}
