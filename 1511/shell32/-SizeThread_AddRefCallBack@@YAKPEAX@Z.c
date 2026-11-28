/*
 * XREFs of ?SizeThread_AddRefCallBack@@YAKPEAX@Z @ 0x18017AD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SizeThread_AddRefCallBack(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 290);
  *((_DWORD *)a1 + 291) = 1;
  return 0LL;
}
