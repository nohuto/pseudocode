/*
 * XREFs of ??1EEDBManager@@QEAA@XZ @ 0x18000A96C
 * Callers:
 *     _dynamic_atexit_destructor_for__EEDBManagerSingleton__ @ 0x180018C00 (_dynamic_atexit_destructor_for__EEDBManagerSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall EEDBManager::~EEDBManager(EEDBManager *this)
{
  LODWORD(qword_1803A5F68) = 0;
  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  if ( qword_1803A5F60 )
    operator delete((void *)qword_1803A5F60);
}
