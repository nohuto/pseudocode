/*
 * XREFs of HashTableInitialize @ 0x1C008F488
 * Callers:
 *     FlEtInitializeCallouts @ 0x1C008F408 (FlEtInitializeCallouts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashTableInitialize(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  result = 131LL;
  v3 = (_QWORD *)(a1 + 16);
  do
  {
    v3[1] = v3;
    *v3 = v3;
    v3 += 2;
    --result;
  }
  while ( result );
  return result;
}
