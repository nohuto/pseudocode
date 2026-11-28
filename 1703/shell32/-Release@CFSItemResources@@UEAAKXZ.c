/*
 * XREFs of ?Release@CFSItemResources@@UEAAKXZ @ 0x1803C59C0
 * Callers:
 *     ?Release@CFSItemResources@@W7EAAKXZ @ 0x18011B840 (-Release@CFSItemResources@@W7EAAKXZ.c)
 *     ?Release@CFSItemResources@@WBA@EAAKXZ @ 0x18011B850 (-Release@CFSItemResources@@WBA@EAAKXZ.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1803C26A4 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSItemResources@@AEAA@XZ @ 0x1803C1CE8 (--1CFSItemResources@@AEAA@XZ.c)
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
