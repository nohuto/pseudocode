/*
 * XREFs of sub_1801F0AC0 @ 0x1801F0AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1801F0AC0(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // edx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int64 v11; // [rsp+60h] [rbp+10h] BYREF
  const WCHAR *v12; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = *(_DWORD *)(a1 + 24);
  v5 = -2147467259;
  v10 = 0LL;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v4, a3, &v12, &v11) )
  {
    v5 = sub_1800C58B0((__int64)&v8, (__int64)v12, (unsigned __int16)v11);
    if ( v5 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
      *a2 = v6;
    }
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v5;
}
