/*
 * XREFs of USBPORTSVC_GetMiniportRegistryKeyValue @ 0x1C00172F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetCahceEntry @ 0x1C0004A10 (USBPORT_GetCahceEntry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00173D0 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     USBPORT_AddCachedRegistryKey @ 0x1C0037368 (USBPORT_AddCachedRegistryKey.c)
 */

__int64 __fastcall USBPORTSVC_GetMiniportRegistryKeyValue(
        __int64 a1,
        char a2,
        const void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6)
{
  const void *v7; // r14
  __int64 v9; // rsi
  _DWORD *v10; // rax
  const void *v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int RegistryKeyValueForPdo; // edi
  _QWORD *CahceEntry; // rax
  _QWORD *v17; // rdx
  unsigned int v18; // eax

  v7 = a3;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(a1 - 7152);
  v10 = *(_DWORD **)(v9 + 64);
  if ( *v10 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v9 + 64), 0x4F444648uLL, 0LL);
  if ( (v10[332] & 0x2000) != 0 )
  {
    v11 = a3;
    LOBYTE(a3) = a2;
    v12 = 0;
    RegistryKeyValueForPdo = USBPORT_GetRegistryKeyValueForPdo(a1, *(_QWORD *)(a1 - 6144), a3, v11, a4, a5, a6);
    if ( RegistryKeyValueForPdo >= 0 )
    {
      LOBYTE(v13) = a2;
      USBPORT_AddCachedRegistryKey(v9, v13, v7, a4, a5, a6);
    }
  }
  else
  {
    CahceEntry = USBPORT_GetCahceEntry(*(_QWORD *)(a1 - 7152), a2, a3, a4);
    v12 = 0;
    v17 = CahceEntry;
    if ( CahceEntry )
    {
      v18 = *((_DWORD *)CahceEntry + 7);
      if ( v18 <= a6 )
      {
        memmove(a5, (const void *)v17[4], v18);
        return v12;
      }
      return 8;
    }
    RegistryKeyValueForPdo = -1073741772;
  }
  if ( RegistryKeyValueForPdo )
    return 8;
  return v12;
}
