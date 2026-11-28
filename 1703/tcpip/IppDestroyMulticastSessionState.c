/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1C00A79D0
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087740 (IppCreateMulticastSessionStateComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C0087DD4 (IppCreateMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x1C00A7888 (IppModifyMulticastSessionState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDestroyMulticastSessionState(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rbx
  void *v5; // rcx

  v1 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  while ( v3 != v1 )
  {
    v5 = v3;
    v3 = (_QWORD *)*v3;
    ExFreePoolWithTag(v5, 0);
  }
  return FsbFree(a1);
}
