/*
 * XREFs of ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1801E7C74
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E2530 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::_GetNextChunk(CGrepConditionEvaluator *this)
{
  __int64 result; // rax

  do
  {
    memset_0((char *)this + 112, 0, 0x40uLL);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
               *((_QWORD *)this + 13),
               (char *)this + 112);
  }
  while ( !(_DWORD)result && (*((_BYTE *)this + 120) & 3) == 0 );
  if ( (unsigned int)(result + 2147215609) <= 1 || (_DWORD)result == -2147215616 || (_DWORD)result == 268036 )
    result = 1LL;
  if ( !(_DWORD)result )
    ++*((_DWORD *)this + 44);
  return result;
}
