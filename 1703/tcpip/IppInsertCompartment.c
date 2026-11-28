/*
 * XREFs of IppInsertCompartment @ 0x1C00AD830
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008E328 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertCompartment(int *a1)
{
  __int64 v1; // r8
  int v2; // eax
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)a1 + 5);
  _InterlockedIncrement(a1 + 8);
  v2 = *a1;
  v3 = a1 + 12;
  v4 = *(_QWORD *)(v1 + 17736) + 16LL * (v2 & (unsigned int)(*(_DWORD *)(v1 + 17732) - 1));
  result = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    __fastfail(3u);
  *v3 = result;
  v3[1] = v4;
  *(_QWORD *)(result + 8) = v3;
  *(_QWORD *)v4 = v3;
  ++*(_DWORD *)(v1 + 17728);
  return result;
}
