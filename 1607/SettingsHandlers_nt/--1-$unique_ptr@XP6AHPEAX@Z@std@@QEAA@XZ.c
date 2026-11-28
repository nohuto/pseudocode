/*
 * XREFs of ??1?$unique_ptr@XP6AHPEAX@Z@std@@QEAA@XZ @ 0x1801279FC
 * Callers:
 *     _TokenInfo::TokenInfo_::_1_::dtor$1 @ 0x180127564 (_TokenInfo--TokenInfo_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<void,int (*)(void *)>::~unique_ptr<void,int (*)(void *)>(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_QWORD *)a1 )
    return (*(__int64 (**)(void))(a1 + 8))();
  return result;
}
