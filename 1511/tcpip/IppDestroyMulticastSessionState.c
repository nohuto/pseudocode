/*
 * XREFs of IppDestroyMulticastSessionState @ 0x1C00870E8
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C0086FA4 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087868 (IppCreateMulticastSessionStateComplete.c)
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
