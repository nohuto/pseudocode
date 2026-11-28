/*
 * XREFs of sub_180217660 @ 0x180217660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180217660(__int64 a1, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rdi
  HWND v6; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v5 = *(_QWORD *)(a1 + 16);
  if ( !WaitForSingleObject(*(HANDLE *)(v5 + 360), 0x1388u) )
  {
    v6 = *(HWND *)(v5 + 224);
    if ( v6 )
      PostMessageW(v6, 0x401u, 0LL, a2);
  }
  LeaveCriticalSection(v2);
}
