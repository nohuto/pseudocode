/*
 * XREFs of sub_1804F56F0 @ 0x1804F56F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F56F0(__int64 a1)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v2 && a1 )
  {
    WindowsDeleteString(*(HSTRING *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    operator delete((void *)a1);
  }
  return v2;
}
