/*
 * XREFs of sub_18026F420 @ 0x18026F420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026F420(__int64 a1, WCHAR *a2)
{
  WCHAR v3; // cx
  __int64 result; // rax

  v3 = *WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 40), 0LL);
  result = 0LL;
  *a2 = v3;
  return result;
}
