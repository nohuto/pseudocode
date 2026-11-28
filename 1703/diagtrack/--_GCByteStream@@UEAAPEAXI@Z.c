/*
 * XREFs of ??_GCByteStream@@UEAAPEAXI@Z @ 0x180163ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 */

CByteStream *__fastcall CByteStream::`scalar deleting destructor'(CByteStream *this, char a2)
{
  *(_QWORD *)this = &CByteStream::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
