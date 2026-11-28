/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000E8AC
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x1800104C0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_18002FE10 && qword_18002FE10 != &unk_18002FD70 )
    operator delete[](qword_18002FE10);
  if ( qword_18002FD60 && qword_18002FD60 != &unk_18002FD10 )
    operator delete[](qword_18002FD60);
  if ( qword_18002FD00 )
  {
    if ( qword_18002FD00 != &unk_18002FCB0 )
      operator delete[](qword_18002FD00);
  }
}
