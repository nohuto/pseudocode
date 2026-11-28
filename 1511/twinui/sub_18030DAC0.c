/*
 * XREFs of sub_18030DAC0 @ 0x18030DAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_18030DAC0(__int64 a1, tagRECT *a2)
{
  BOOL WindowRect; // eax
  unsigned int v3; // ecx

  WindowRect = GetWindowRect(*(HWND *)(a1 + 920), a2);
  v3 = 0;
  if ( !WindowRect )
    return (unsigned int)sub_1800B1F90();
  return v3;
}
