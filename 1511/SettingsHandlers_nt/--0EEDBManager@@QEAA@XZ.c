/*
 * XREFs of ??0EEDBManager@@QEAA@XZ @ 0x180005C40
 * Callers:
 *     _dynamic_initializer_for__EEDBManagerSingleton__ @ 0x180002210 (_dynamic_initializer_for__EEDBManagerSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

EEDBManager *__fastcall EEDBManager::EEDBManager(EEDBManager *this)
{
  _QWORD *v1; // rbx

  EEDBManagerSingleton = (__int64)&EEDBManager::`vftable';
  qword_1803A5F60 = 0LL;
  qword_1803A5F68 = 0LL;
  word_1803A5F70 = 0x4000;
  v1 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v1 )
  {
    v1[1] = &EEDBManagerSingleton;
    *v1 = &DefaultActivityContextStore::`vftable';
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 != (_QWORD *)qword_1803A5F60 )
  {
    if ( qword_1803A5F60 )
      operator delete((void *)qword_1803A5F60);
    qword_1803A5F60 = (__int64)v1;
  }
  return (EEDBManager *)&EEDBManagerSingleton;
}
