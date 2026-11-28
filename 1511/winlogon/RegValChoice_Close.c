/*
 * XREFs of RegValChoice_Close @ 0x14004F8B4
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x14003EF7C (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall RegValChoice_Close(__int64 a1)
{
  LSTATUS result; // eax

  if ( *(_DWORD *)a1 )
  {
    result = RegCloseKey(*(HKEY *)(a1 + 8));
    *(_DWORD *)a1 = 0;
  }
  return result;
}
