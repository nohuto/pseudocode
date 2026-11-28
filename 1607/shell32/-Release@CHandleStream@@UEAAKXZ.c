/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ @ 0x1804561A0
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18045AB7C (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x18008B27C (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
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
