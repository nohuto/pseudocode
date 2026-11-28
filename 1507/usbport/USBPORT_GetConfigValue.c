/*
 * XREFs of USBPORT_GetConfigValue @ 0x1C0031430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_GetConfigValue(__int64 a1, int a2, _DWORD *a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v6; // r9d
  int v7; // edx

  v6 = 0;
  v7 = a2 - 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( a6 && a3 && a6 != a3 )
        *a6 = *a3;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else if ( a6 && a3 && a6 != a3 )
  {
    *(_BYTE *)a6 = *(_BYTE *)a3;
  }
  return v6;
}
