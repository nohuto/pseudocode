/*
 * XREFs of sub_18050F720 @ 0x18050F720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 */

__int64 __fastcall sub_18050F720(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 272LL) == 2 )
    return sub_1805107D0();
  return result;
}
