/*
 * XREFs of USBPORT_GetCachedRegistryKeyValueForPdo @ 0x1C0008BE4
 * Callers:
 *     USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C0008B90 (USBPORTSVC_GetMiniportRegistryKeyValue.c)
 * Callees:
 *     USBPORT_GetCahceEntry @ 0x1C0004BF4 (USBPORT_GetCahceEntry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C0008CB0 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     memmove @ 0x1C0022680 (memmove.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0037964 (USBPORT_AddCachedRegistryKey.c)
 */

__int64 __fastcall USBPORT_GetCachedRegistryKeyValueForPdo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  _DWORD *v7; // rax
  char v9; // bp
  __int64 v11; // rdx
  int RegistryKeyValueForPdo; // r14d
  _QWORD *CahceEntry; // rax
  unsigned int v15; // ebx
  unsigned int v16; // ecx

  v7 = *(_DWORD **)(a1 + 64);
  v9 = a3;
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( (v7[332] & 0x2000) != 0 )
  {
    RegistryKeyValueForPdo = USBPORT_GetRegistryKeyValueForPdo(a1, a2, a3, a4, a5, a6, a7);
    if ( RegistryKeyValueForPdo >= 0 )
    {
      LOBYTE(v11) = v9;
      USBPORT_AddCachedRegistryKey(a1, v11, a4, a5, a6, a7);
    }
    return (unsigned int)RegistryKeyValueForPdo;
  }
  else
  {
    CahceEntry = USBPORT_GetCahceEntry(a1, a3, a4, a5);
    v15 = 0;
    if ( CahceEntry )
    {
      v16 = *((_DWORD *)CahceEntry + 7);
      if ( v16 > a7 )
        return (unsigned int)-1073741789;
      else
        memmove(a6, (const void *)CahceEntry[4], v16);
    }
    else
    {
      return (unsigned int)-1073741772;
    }
    return v15;
  }
}
