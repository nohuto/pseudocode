/*
 * XREFs of FormatUint @ 0x18004CBF0
 * Callers:
 *     ?RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z @ 0x18004BE10 (-RenderTime@JsonRenderer@@AEAAXAEBU_FILETIME@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FormatUint(unsigned int a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  LODWORD(v3) = a3;
  do
  {
    v3 = (unsigned int)(v3 - 1);
    result = (unsigned __int8)(4 * (a1 / 0xA));
    *(_BYTE *)(v3 + a2) = a1 % 0xA + 48;
    a1 /= 0xAu;
  }
  while ( (_DWORD)v3 );
  return result;
}
