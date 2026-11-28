/*
 * XREFs of ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1803BF290
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x180153CD0 (--1CFSNotifyHelper@@MEAA@XZ.c)
 */

CFSNotifyHelper *__fastcall CFSNotifyHelper::`scalar deleting destructor'(CFSNotifyHelper *this, char a2)
{
  CFSNotifyHelper::~CFSNotifyHelper(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
