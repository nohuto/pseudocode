/*
 * XREFs of sub_1803F6370 @ 0x1803F6370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803F6370(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // edx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  const WCHAR *v13; // [rsp+78h] [rbp+28h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v5 = *(_DWORD *)(a1 + 392);
  if ( v5 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v6 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, v5, a3, &v13, &v12)
      && (v6 = sub_1800C58B0((__int64)&v8, (__int64)v13, (unsigned __int16)v12), v6 >= 0) )
    {
      *a2 = v8;
      v8 = 0LL;
      v10 = 0LL;
      v9 = 0LL;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 82, (int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", v6);
      v3 = v6;
    }
    sub_1800C57DC((__int64)&v8);
  }
  else
  {
    v3 = -2147023728;
    sub_1800E45D0((int)retaddr, 79, (int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", -2147023728);
  }
  return v3;
}
