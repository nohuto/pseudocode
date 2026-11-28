/*
 * XREFs of ??1CServiceModule@@QEAA@XZ @ 0x18000ADA8
 * Callers:
 *     _dynamic_atexit_destructor_for___Module__ @ 0x18000C5F0 (_dynamic_atexit_destructor_for___Module__.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CServiceModule::~CServiceModule(CServiceModule *this)
{
  if ( qword_180024B10 && qword_180024B10 != &unk_180024A70 )
    operator delete[](qword_180024B10);
  if ( qword_180024A60 && qword_180024A60 != &unk_180024A10 )
    operator delete[](qword_180024A60);
  if ( qword_180024A00 )
  {
    if ( qword_180024A00 != &unk_1800249B0 )
      operator delete[](qword_180024A00);
  }
}
