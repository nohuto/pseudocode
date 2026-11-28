/*
 * XREFs of _std::_Uninit_move_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$0 @ 0x18013C9BC
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_InputDialMenuItem_____ptr64_InputDialMenuItem_____ptr64_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 88); i != *(InputDialMenuItem **)(a2 + 80); ++i )
    InputDialMenuItem::~InputDialMenuItem(i);
  throw;
}
