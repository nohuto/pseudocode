/*
 * XREFs of sub_18023CFF4 @ 0x18023CFF4
 * Callers:
 *     sub_1802446C0 @ 0x1802446C0 (sub_1802446C0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180245790 @ 0x180245790 (sub_180245790.c)
 *     sub_180247154 @ 0x180247154 (sub_180247154.c)
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 */

ULONG __fastcall sub_18023CFF4(_QWORD *a1)
{
  ULONG result; // eax
  const WCHAR *v3; // rdi
  const WCHAR *v4; // r9
  const WCHAR *v5; // r8

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659030);
  result = sub_180245790(*a1, a1[1]);
  if ( (_BYTE)result )
  {
    v3 = &pszDefault;
    v4 = &pszDefault;
    if ( a1[14] )
      v4 = (const WCHAR *)a1[14];
    v5 = &pszDefault;
    if ( a1[10] )
      v5 = (const WCHAR *)a1[10];
    result = sub_1802580E8(*(PVOID *)(*a1 + 448LL), a1[6], (__int64)v5, (__int64)v4, 4, 0LL);
    if ( (qword_18075F640 & 0x10000) != 0 )
    {
      if ( a1[10] )
        v3 = (const WCHAR *)a1[10];
      result = sub_180247154(*((unsigned int *)a1 + 36), &unk_18065BED0, result, a1[1], *((_DWORD *)a1 + 36), a1[6], v3);
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    return sub_1800E4BC4(RegHandle, &stru_1806591B0);
  return result;
}
