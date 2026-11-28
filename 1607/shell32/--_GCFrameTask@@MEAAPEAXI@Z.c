/*
 * XREFs of ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18011CFB0
 * Callers:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x18011CF20 (--1CFrameTask@@MEAA@XZ.c)
 */

CFrameTask *__fastcall CFrameTask::`scalar deleting destructor'(CFrameTask *this, char a2)
{
  CFrameTask::~CFrameTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
