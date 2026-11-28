/*
 * XREFs of ??_ECFilePlaceholderRemoteStream@@UEAAPEAXI@Z @ 0x180411070
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilePlaceholderRemoteStream@@UEAA@XZ @ 0x180410F94 (--1CFilePlaceholderRemoteStream@@UEAA@XZ.c)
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
