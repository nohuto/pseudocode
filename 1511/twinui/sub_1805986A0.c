/*
 * XREFs of sub_1805986A0 @ 0x1805986A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805986A0(__int64 a1)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    v3 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( v3 )
      DeleteObject(v3);
    operator delete((void *)a1);
  }
  return v2;
}
