/*
 * XREFs of sub_1C0021E68 @ 0x1C0021E68
 * Callers:
 *     CompletionFunction @ 0x1C0001BB0 (CompletionFunction.c)
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0021E68(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x12Cu )
  {
    result = *(_QWORD *)(result + 624);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
