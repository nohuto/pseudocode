/*
 * XREFs of _std::_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std::allocator_StoredMessage__StoredMessage__::_1_::catch$0 @ 0x18044C0CF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x18044C250 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std::allocator_StoredMessage__StoredMessage__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  StoredMessage *i; // rbx

  for ( i = *(StoredMessage **)(a2 + 88); i != *(StoredMessage **)(a2 + 80); ++i )
    StoredMessage::~StoredMessage(i);
  throw;
}
