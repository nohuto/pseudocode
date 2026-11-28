/*
 * XREFs of _FindPESection @ 0x1800FEC30
 * Callers:
 *     _IsNonwritableInCurrentImage @ 0x1800FEC80 (_IsNonwritableInCurrentImage.c)
 * Callees:
 *     <none>
 */

_IMAGE_SECTION_HEADER *__fastcall FindPESection(unsigned __int8 *pImageBase, unsigned __int64 rva)
{
  unsigned int v2; // r9d
  unsigned __int8 *v3; // r8
  _IMAGE_SECTION_HEADER *result; // rax
  unsigned __int64 VirtualAddress; // rdx

  v2 = 0;
  v3 = &pImageBase[*((int *)pImageBase + 15)];
  result = (_IMAGE_SECTION_HEADER *)&v3[*((unsigned __int16 *)v3 + 10) + 24];
  if ( !*((_WORD *)v3 + 3) )
    return 0LL;
  while ( 1 )
  {
    VirtualAddress = result->VirtualAddress;
    if ( rva >= VirtualAddress && rva < (unsigned int)(VirtualAddress + result->Misc.PhysicalAddress) )
      break;
    ++v2;
    ++result;
    if ( v2 >= *((unsigned __int16 *)v3 + 3) )
      return 0LL;
  }
  return result;
}
