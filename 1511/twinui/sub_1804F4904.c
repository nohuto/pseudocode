/*
 * XREFs of sub_1804F4904 @ 0x1804F4904
 * Callers:
 *     sub_1804F5838 @ 0x1804F5838 (sub_1804F5838.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1804F4904(__int64 a1, __int64 a2)
{
  HSTRING v4; // rcx
  HSTRING v5; // rcx
  HRESULT v6; // eax
  unsigned __int32 v7; // esi
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(HSTRING *)a1;
  if ( !v4 )
    return 2147942487LL;
  if ( !WindowsGetStringLen(v4) )
    return 2147942487LL;
  v5 = *(HSTRING *)(a1 + 32);
  if ( !v5 || !WindowsGetStringLen(v5) )
    return 2147942487LL;
  v6 = WindowsDuplicateString(*(HSTRING *)a1, (HSTRING *)a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 48;
LABEL_7:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.h", v6);
    return v7;
  }
  v6 = WindowsDuplicateString(*(HSTRING *)(a1 + 8), (HSTRING *)(a2 + 8));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 49;
    goto LABEL_7;
  }
  v6 = WindowsDuplicateString(*(HSTRING *)(a1 + 16), (HSTRING *)(a2 + 16));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 50;
    goto LABEL_7;
  }
  v6 = WindowsDuplicateString(*(HSTRING *)(a1 + 24), (HSTRING *)(a2 + 24));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 51;
    goto LABEL_7;
  }
  v6 = WindowsDuplicateString(*(HSTRING *)(a1 + 32), (HSTRING *)(a2 + 32));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 52;
    goto LABEL_7;
  }
  v6 = WindowsDuplicateString(*(HSTRING *)(a1 + 48), (HSTRING *)(a2 + 48));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 53;
    goto LABEL_7;
  }
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
  return 0LL;
}
