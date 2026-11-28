/*
 * XREFs of ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x1804A1C80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x1804A1B9C (--1CFilePlaceholderRemoteStream@@UEAA@XZ.c)
 */

CFilePlaceholderRemoteStream *__fastcall CFilePlaceholderRemoteStream::`vector deleting destructor'(
        CFilePlaceholderRemoteStream *this,
        char a2)
{
  CFilePlaceholderRemoteStream::~CFilePlaceholderRemoteStream(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
