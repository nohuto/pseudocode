/*
 * XREFs of sub_18045D4F8 @ 0x18045D4F8
 * Callers:
 *     sub_1804618E0 @ 0x1804618E0 (sub_1804618E0.c)
 *     sub_1804870A0 @ 0x1804870A0 (sub_1804870A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

HRESULT __fastcall sub_18045D4F8(__int64 a1)
{
  bool v1; // al
  __int64 v3; // rbx
  __int64 v4; // rsi
  HRESULT result; // eax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 272) )
    goto LABEL_10;
  v3 = 0LL;
  do
  {
    if ( (_DWORD)v3 )
      break;
    v1 = CompareStringOrdinal(*(LPCWCH *)(a1 + 272), -1, (LPCWCH)(&off_1806CA650)[v3], -1, 1) == 2;
    v3 = 1LL;
  }
  while ( !v1 );
  if ( !v1
    || !*(_QWORD *)(a1 + 296)
    || !*(_QWORD *)(a1 + 840)
    && (sub_180008184((__int64 *)(a1 + 840)),
        CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)(a1 + 840)) < 0)
    || (v4 = *(_QWORD *)(a1 + 840),
        sub_180008184((__int64 *)(a1 + 824)),
        result = (*(__int64 (__fastcall **)(__int64, const GUID *, void *, __int64))(*(_QWORD *)v4 + 24LL))(
                   v4,
                   &stru_1806A6078,
                   &unk_1806CA5D0,
                   a1 + 824),
        result < 0) )
  {
LABEL_10:
    sub_180008184((__int64 *)(a1 + 816));
    return CoCreateInstance(&stru_1806D8178, 0LL, 1u, &stru_1806CA5C0, (LPVOID *)(a1 + 816));
  }
  return result;
}
