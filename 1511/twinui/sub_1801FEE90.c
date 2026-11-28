/*
 * XREFs of sub_1801FEE90 @ 0x1801FEE90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 */

__int64 __fastcall sub_1801FEE90(__int64 a1, HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  const wchar_t *v5; // rax
  __int64 v6; // rcx

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 80), 0LL);
  WinSqmSetString(0LL, 11613LL, StringRawBuffer);
  WinSqmSetDWORD(0LL, 11615LL, 2LL);
  if ( (qword_18075F640 & 0x4000) != 0 )
  {
    v5 = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
    sub_1800E847C(v6, &stru_18065AAD0, v5);
  }
  return sub_18020039C(a1);
}
