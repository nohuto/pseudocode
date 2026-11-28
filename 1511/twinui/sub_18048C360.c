/*
 * XREFs of sub_18048C360 @ 0x18048C360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180136674 @ 0x180136674 (sub_180136674.c)
 *     sub_18048C4D8 @ 0x18048C4D8 (sub_18048C4D8.c)
 *     sub_18048C584 @ 0x18048C584 (sub_18048C584.c)
 */

__int64 __fastcall sub_18048C360(__int64 a1)
{
  LSTATUS v2; // eax
  int v3; // edx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v2 = sub_180113F18(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayToReceiver", (const WCHAR *)L"AutoStart", &v5);
  v3 = v5;
  if ( v2 < 0 )
    v3 = 0;
  v5 = v3;
  if ( v3 )
    sub_18048C4D8(a1);
  else
    sub_18048C584(a1);
  sub_180136674(a1);
  return 0LL;
}
