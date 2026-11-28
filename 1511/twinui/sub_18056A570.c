/*
 * XREFs of sub_18056A570 @ 0x18056A570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18056A570(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v2;
}
