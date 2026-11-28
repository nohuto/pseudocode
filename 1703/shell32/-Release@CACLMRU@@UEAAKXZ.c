/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x1800F4D40
 * Callers:
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F96FC (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CACLCustomMRU_CreateInstance @ 0x1800F97D0 (CACLCustomMRU_CreateInstance.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x180118C20 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x180118C30 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x180118C40 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x1800F4D5C (--_GCACLMRU@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CACLMRU::Release(CACLMRU *this, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*((_DWORD *)this + 8))-- == 1;
  result = *((unsigned int *)this + 8);
  if ( v2 )
  {
    CACLMRU::`scalar deleting destructor'(this, a2);
    return 0LL;
  }
  return result;
}
