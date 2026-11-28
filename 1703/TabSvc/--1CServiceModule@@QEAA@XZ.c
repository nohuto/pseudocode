/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000ADDC
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18000C430 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE80 (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_180023B10 && qword_180023B10 != &unk_180023A70 )
    operator delete[](qword_180023B10);
  if ( qword_180023A60 && qword_180023A60 != &unk_180023A10 )
    operator delete[](qword_180023A60);
  if ( qword_180023A00 )
  {
    if ( qword_180023A00 != &unk_1800239B0 )
      operator delete[](qword_180023A00);
  }
}
