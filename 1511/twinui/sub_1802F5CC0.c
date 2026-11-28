/*
 * XREFs of sub_1802F5CC0 @ 0x1802F5CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EF290 @ 0x1802EF290 (sub_1802EF290.c)
 */

__int64 __fastcall sub_1802F5CC0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int a3)
{
  __int64 v6; // rcx

  if ( *(_DWORD *)(a1 + 48) == GetCurrentThreadId() && (v6 = *(_QWORD *)(a1 + 40)) != 0 )
    return sub_1802EF290(v6 + 8, a2, a3);
  else
    return 2147500037LL;
}
