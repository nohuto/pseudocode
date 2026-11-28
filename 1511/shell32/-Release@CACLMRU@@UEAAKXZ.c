/*
 * XREFs of ?Release@CACLMRU@@UEAAKXZ @ 0x180134AD0
 * Callers:
 *     CACLCustomMRU_CreateInstance @ 0x180136730 (CACLCustomMRU_CreateInstance.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180153254 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CACLMRU@@W7EAAKXZ @ 0x1801790E0 (-Release@CACLMRU@@W7EAAKXZ.c)
 *     ?Release@CACLMRU@@WBA@EAAKXZ @ 0x1801790F0 (-Release@CACLMRU@@WBA@EAAKXZ.c)
 *     ?Release@CACLMRU@@WBI@EAAKXZ @ 0x180179100 (-Release@CACLMRU@@WBI@EAAKXZ.c)
 * Callees:
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x180134D3C (--_GCACLMRU@@AEAAPEAXI@Z.c)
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
