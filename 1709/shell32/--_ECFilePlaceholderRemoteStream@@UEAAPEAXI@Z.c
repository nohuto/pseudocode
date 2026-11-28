/*
 * XREFs of ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x1804139D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x18041392C (--1CFilePlaceholderRemoteStream@@UEAA@XZ.c)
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
