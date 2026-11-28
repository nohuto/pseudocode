/*
 * XREFs of sub_180141B5C @ 0x180141B5C
 * Callers:
 *     sub_18000EE30 @ 0x18000EE30 (sub_18000EE30.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 *     sub_180018A40 @ 0x180018A40 (sub_180018A40.c)
 *     sub_18004B21C @ 0x18004B21C (sub_18004B21C.c)
 *     sub_1800ACBB0 @ 0x1800ACBB0 (sub_1800ACBB0.c)
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 *     sub_1800D8DD0 @ 0x1800D8DD0 (sub_1800D8DD0.c)
 *     sub_180135F14 @ 0x180135F14 (sub_180135F14.c)
 *     sub_1803ED5F0 @ 0x1803ED5F0 (sub_1803ED5F0.c)
 *     sub_1803EE5F0 @ 0x1803EE5F0 (sub_1803EE5F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180141B5C(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, _DWORD *pvData)
{
  _DWORD *v5; // rbx
  __int64 pcbData; // [rsp+50h] [rbp+8h] BYREF

  pcbData = a1;
  v5 = pvData;
  if ( !*pvData )
  {
    LODWORD(pcbData) = 4;
    if ( RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10u, 0LL, &pvData, (LPDWORD)&pcbData) )
      *v5 = a4;
    else
      *v5 = 2 - ((_DWORD)pvData != 0);
  }
  return *v5 == 1;
}
