/*
 * XREFs of sub_18025BF88 @ 0x18025BF88
 * Callers:
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 */

__int64 __fastcall sub_18025BF88(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BBF0);
  v2 = sub_18025155C(*(RTL_SRWLOCK **)(a1 + 16), 6u, L"POST", 0LL, (const wchar_t *)&pszDefault, 0, 0LL, 0LL);
  v3 = v2;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065A720, v2);
  return v3;
}
