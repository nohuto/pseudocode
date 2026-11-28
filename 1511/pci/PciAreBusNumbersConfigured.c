/*
 * XREFs of PciAreBusNumbersConfigured @ 0x1C003EC7C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciAreBusNumbersConfigured(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  unsigned int v4; // r14d
  unsigned __int8 v6; // cl
  unsigned int v7; // r14d
  int v9; // esi
  ULONG v10; // edi
  ULONG v11; // ebx

  v4 = *(_DWORD *)(a1 + 244);
  if ( a2 == (_BYTE)v4 && a3 > a2 && a4 >= a3 )
  {
    v6 = *(_BYTE *)(a1 + 248);
    v7 = v4 >> 8;
    if ( a4 <= v6 )
      return 1;
    if ( !*(_QWORD *)(a1 + 96) && (PciSystemWideHackFlags & 2) != 0 )
    {
      v9 = a4;
      v10 = a4 - v6;
      v11 = v6 + 1;
      RtlAreBitsClear((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL) + 40LL), v11, v10);
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL) + 40LL), v11, v10);
      *(_DWORD *)(a1 + 248) = v9 | ((unsigned __int16)v7 << 8);
      return 1;
    }
  }
  return 0;
}
