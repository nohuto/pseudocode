/*
 * XREFs of ?Release@CHandleStream@@UEAAKXZ @ 0x1803C8C50
 * Callers:
 *     ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CEB20 (-s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1803C91B8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

__int64 __fastcall CHandleStream::Release(CHandleStream *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  char *v4; // rcx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CHandleStream::`vftable';
    SafeCloseHandle((void **)this + 6);
    v4 = (char *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
    CZeroInitNew::operator delete(this);
  }
  return v3;
}
