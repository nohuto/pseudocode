/*
 * XREFs of ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6F64
 * Callers:
 *     SHTranslateSIDToName @ 0x1800A6C50 (SHTranslateSIDToName.c)
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180263EE0 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800A6EAC (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCbCopyNW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3, unsigned __int64 a4)
{
  size_t v4; // r10
  int v5; // edx
  size_t cchToCopy; // r9

  v4 = a2 >> 1;
  v5 = 0;
  if ( v4 - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    cchToCopy = a4 >> 1;
    if ( cchToCopy > 0x7FFFFFFE )
    {
      v5 = -2147024809;
      *a1 = 0;
    }
    else
    {
      return (unsigned int)StringCopyWorkerW_0(a1, v4, a3, (STRSAFE_PCNZWCH)a3, cchToCopy);
    }
  }
  return (unsigned int)v5;
}
