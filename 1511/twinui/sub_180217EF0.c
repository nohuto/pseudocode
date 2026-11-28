/*
 * XREFs of sub_180217EF0 @ 0x180217EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180217EF0(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  __int64 v2; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  v2 = a1;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  LODWORD(v2) = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 400LL);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
