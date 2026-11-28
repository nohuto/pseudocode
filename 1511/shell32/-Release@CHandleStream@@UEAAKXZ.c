/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ @ 0x180438DB0
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043F8DC (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1800BB1E8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

__int64 __fastcall CHandleStream::Release(CHandleStream *this)
{
  bool v1; // zf
  unsigned int v3; // edi

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CHandleStream::`vftable';
    SafeCloseHandle((void **)this + 6);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 2);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
