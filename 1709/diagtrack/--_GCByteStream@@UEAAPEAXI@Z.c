/*
 * XREFs of ??_GCByteStream@@UEAAPEAXI@Z @ 0x180146C90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CByteStream *__fastcall CByteStream::`scalar deleting destructor'(CByteStream *this, char a2)
{
  *(_QWORD *)this = &CByteStream::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
