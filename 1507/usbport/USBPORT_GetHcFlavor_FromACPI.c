/*
 * XREFs of USBPORT_GetHcFlavor_FromACPI @ 0x1C0031480
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00173D0 (USBPORT_GetRegistryKeyValueForPdo.c)
 */

__int64 __fastcall USBPORT_GetHcFlavor_FromACPI(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  void *v4; // rcx
  int v5; // eax
  const char *v6; // rdi
  int v7; // eax
  SIZE_T v9; // [rsp+20h] [rbp-28h]
  size_t v10; // [rsp+30h] [rbp-18h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(unsigned __int16 *)(a2 + 10);
  v6 = (const char *)(a2 + *(unsigned __int16 *)(a2 + 8));
  if ( v5 == 11 )
  {
    if ( !strncmp("NVD_USBEHCI", (const char *)(a2 + *(unsigned __int16 *)(a2 + 8)), 0xBuLL) )
      goto LABEL_6;
    goto LABEL_11;
  }
  if ( v5 == 8 )
  {
    if ( !strncmp("NVDA0003", v6, 8uLL) )
    {
LABEL_6:
      v11 = 4000;
      goto LABEL_12;
    }
    if ( !strncmp("NVDA0103", v6, 8uLL) )
    {
      v11 = 4001;
      goto LABEL_12;
    }
LABEL_11:
    v11 = 1000;
    goto LABEL_12;
  }
  if ( v5 != 7 )
    goto LABEL_11;
  v7 = strncmp("PNP0FFC", v6, 7uLL);
  v11 = 5001;
  if ( v7 )
    goto LABEL_11;
LABEL_12:
  LODWORD(v10) = 4;
  LODWORD(v9) = 18;
  USBPORT_GetRegistryKeyValueForPdo(v4, *(_DEVICE_OBJECT **)(v2 + 1024), 1, (const WCHAR *)L"HcFlavor", v9, &v11, v10);
  return v11;
}
