/*
 * XREFs of sub_180571988 @ 0x180571988
 * Callers:
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_180571988(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rax
  int v4; // ebx
  wchar_t *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( v3 <= 0x41 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v4 = sub_1800C5F00(&v6, L"%s!%s", L"DefaultBrowser_NOPUBLISHERID", a1);
    if ( v4 >= 0 )
    {
      *a2 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
    }
    sub_1800C57DC((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
