/*
 * XREFs of sub_1802BB7D0 @ 0x1802BB7D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C35B4 @ 0x1800C35B4 (sub_1800C35B4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5810 @ 0x1800C5810 (sub_1800C5810.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1802BB694 @ 0x1802BB694 (sub_1802BB694.c)
 */

void __fastcall sub_1802BB7D0(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, HWND *),
        __int64 (__fastcall ***a3)(_QWORD, void *, HWND *))
{
  int v6; // eax
  int v7; // eax
  int v8; // edx
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sub_1800C57DC((__int64)&v12);
  v13 = -1LL;
  v14 = -1LL;
  v6 = sub_1800C35B4(a2, &v12);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    sub_1800C57DC((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v7 = sub_1800C35B4(a3, &v9);
    if ( v7 >= 0 )
    {
      v7 = sub_1800C5810(a1 + 80, (HMODULE)&_ImageBase);
      if ( v7 >= 0 )
      {
        sub_1802BB694((IRawElementProviderSimple *)(a1 - 16), 30139);
        sub_1802BB694((IRawElementProviderSimple *)(a1 - 16), 30140);
        goto LABEL_9;
      }
      v8 = 172;
    }
    else
    {
      v8 = 166;
    }
    sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v7);
LABEL_9:
    sub_1800C57DC((__int64)&v9);
    goto LABEL_10;
  }
  sub_180145174((int)retaddr, 163, (int)"shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v6);
LABEL_10:
  sub_1800C57DC((__int64)&v12);
}
