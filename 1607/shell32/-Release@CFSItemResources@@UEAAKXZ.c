/*
 * XREFs of ?Release@CFSItemResources@@UEAAKXZ @ 0x180193CC0
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180193B88 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?Release@CFSItemResources@@W7EAAKXZ @ 0x1801BDE90 (-Release@CFSItemResources@@W7EAAKXZ.c)
 *     ?Release@CFSItemResources@@WBA@EAAKXZ @ 0x1801BDEA0 (-Release@CFSItemResources@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSItemResources@@AEAA@XZ @ 0x180193DC8 (--1CFSItemResources@@AEAA@XZ.c)
 */

__int64 __fastcall CFSItemResources::Release(CFSItemResources *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 6))-- == 1;
  v3 = *((_DWORD *)this + 6);
  if ( v1 )
  {
    CFSItemResources::~CFSItemResources(this);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
