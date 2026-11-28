/*
 * XREFs of sub_1804B79E0 @ 0x1804B79E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1804B79E0(__int64 a1, int a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+68h] [rbp+18h] BYREF
  const WCHAR *v11; // [rsp+78h] [rbp+28h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, dword_1806D19A0[a2], (__int64)a3, &v11, &v10) )
  {
    v4 = sub_1800C58B0((__int64)&v7, (__int64)v11, (unsigned __int16)v10);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      *a3 = v5;
    }
  }
  sub_1800C57DC((__int64)&v7);
  return (unsigned int)v4;
}
