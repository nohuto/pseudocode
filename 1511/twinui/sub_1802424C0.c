/*
 * XREFs of sub_1802424C0 @ 0x1802424C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025ACD4 @ 0x18025ACD4 (sub_18025ACD4.c)
 */

__int64 __fastcall sub_1802424C0(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  const WCHAR *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A040);
  v13 = 0LL;
  sub_180008184(&v13);
  v8 = sub_18024635C(a1 - 80, &v13);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v8 = sub_18025A340(v13, &v10);
    if ( v8 >= 0 && sub_18004C4A8(&v10, a2, -1) == 2 )
      sub_18025ACD4(v13, a3, a4);
    sub_1800C57DC((__int64)&v10);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180659A00, v8);
  sub_180008184(&v13);
  return (unsigned int)v8;
}
