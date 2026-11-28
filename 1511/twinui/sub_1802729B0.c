/*
 * XREFs of sub_1802729B0 @ 0x1802729B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802729B0(__int64 a1, const WCHAR *a2, void **a3)
{
  unsigned __int32 v6; // ebx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v8; // rax
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024809;
  if ( CompareStringOrdinal(a2, -1, L"DisplayName", -1, 1) == 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
    propvar.vt = 31;
    propvar.hVal.QuadPart = (LONGLONG)StringRawBuffer;
    v6 = PropVariantToWinRTPropertyValue(&propvar, &stru_1805EED80, a3);
  }
  if ( CompareStringOrdinal(a2, -1, L"Glyph", -1, 1) == 2 )
  {
    v8 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 72), 0LL);
    propvar.vt = 31;
    propvar.hVal.QuadPart = (LONGLONG)v8;
    v6 = PropVariantToWinRTPropertyValue(&propvar, &stru_1805EED80, a3);
  }
  if ( CompareStringOrdinal(a2, -1, L"ActionEntries", -1, 1) == 2 )
    return (***(unsigned int (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 88))(
             *(_QWORD *)(a1 + 88),
             &stru_1805EED80,
             a3);
  return v6;
}
