/*
 * XREFs of sub_1802F5DB0 @ 0x1802F5DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EFEB0 @ 0x1802EFEB0 (sub_1802EFEB0.c)
 */

__int64 __fastcall sub_1802F5DB0(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  __int64 v6; // rcx

  if ( *(_DWORD *)(a1 + 48) == GetCurrentThreadId() && (v6 = *(_QWORD *)(a1 + 40)) != 0 )
    return sub_1802EFEB0(v6 + 8, a2, a3);
  else
    return 2147500037LL;
}
