/*
 * XREFs of ??_GCChangeNotify@@QEAAPEAXI@Z @ 0x1802E9B08
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x18008D550 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x180091C50 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802E9810 (--1CChangeNotify@@QEAA@XZ.c)
 */

CChangeNotify *__fastcall CChangeNotify::`scalar deleting destructor'(CChangeNotify *this)
{
  CChangeNotify::~CChangeNotify(this);
  CZeroInitNew::operator delete(this);
  return this;
}
