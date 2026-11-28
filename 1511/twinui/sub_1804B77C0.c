/*
 * XREFs of sub_1804B77C0 @ 0x1804B77C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1804B81EC @ 0x1804B81EC (sub_1804B81EC.c)
 */

__int64 __fastcall sub_1804B77C0(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int ApplicationURL; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659C00);
  *a3 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  sub_1800C57DC((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  ApplicationURL = sub_1804B81EC(a2);
  if ( ApplicationURL >= 0 )
    ApplicationURL = GetApplicationURL(v7, a3);
  sub_1800C57DC((__int64)&v7);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B570, ApplicationURL);
  return (unsigned int)ApplicationURL;
}
