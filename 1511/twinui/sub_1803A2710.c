/*
 * XREFs of sub_1803A2710 @ 0x1803A2710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1803A1430 @ 0x1803A1430 (sub_1803A1430.c)
 */

__int64 __fastcall sub_1803A2710(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  const wchar_t *v3; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  const unsigned __int16 *v10[3]; // [rsp+30h] [rbp-30h] BYREF
  void *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+90h] [rbp+30h] BYREF
  const WCHAR *v13; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  memset(v11, 0, sizeof(v11));
  v6 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x1196u, a3, &v13, &v12) )
  {
    v7 = sub_180264E88(v11, (__int64)v13, (unsigned __int16)v12);
    v3 = (const wchar_t *)v11[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    memset(v10, 0, sizeof(v10));
    v6 = sub_1803A1430((__int64)v10, v3, v8);
    if ( v6 >= 0 )
      v6 = DirectUI::Element::SetAccHelp(a1, v10[0]);
    sub_180049F70((__int64)v10);
  }
  sub_180049F70((__int64)v11);
  return (unsigned int)v6;
}
