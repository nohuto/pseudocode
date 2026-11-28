/*
 * XREFs of sub_1805542AC @ 0x1805542AC
 * Callers:
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805542AC(__int64 a1)
{
  __int64 result; // rax

  do
  {
    memset((void *)(a1 + 112), 0, 0x40uLL);
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 104) + 32LL))(
               *(_QWORD *)(a1 + 104),
               a1 + 112);
  }
  while ( !(_DWORD)result && (*(_BYTE *)(a1 + 120) & 3) == 0 );
  if ( (unsigned int)(result + 2147215609) <= 1 || (_DWORD)result == -2147215616 || (_DWORD)result == 268036 )
    result = 1LL;
  if ( !(_DWORD)result )
    ++*(_DWORD *)(a1 + 176);
  return result;
}
