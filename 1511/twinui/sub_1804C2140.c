/*
 * XREFs of sub_1804C2140 @ 0x1804C2140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1804C2140(__int64 a1, void *a2)
{
  HANDLE *v2; // rdi
  unsigned int v3; // ebx
  HANDLE CurrentProcess; // rax

  v2 = (HANDLE *)(a1 + 224);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 224) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, a2, CurrentProcess, v2, 0, 0, 2u) )
      return (unsigned int)sub_1800B1F90();
  }
  return v3;
}
