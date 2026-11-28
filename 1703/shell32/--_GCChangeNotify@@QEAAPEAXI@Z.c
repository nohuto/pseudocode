/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x18023BAD0
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18009B200 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800C2870 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023B8A0 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  CZeroInitNew::operator delete(this);
  return this;
}
