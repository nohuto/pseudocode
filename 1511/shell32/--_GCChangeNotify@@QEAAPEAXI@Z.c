/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x180286808
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800D7390 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800DBAB8 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this, unsigned int a2)
{
  CChangeNotify::~CChangeNotify(this, a2);
  CZeroInitNew::operator delete(this);
  return this;
}
