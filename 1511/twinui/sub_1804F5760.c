/*
 * XREFs of sub_1804F5760 @ 0x1804F5760
 * Callers:
 *     sub_1804EB3D8 @ 0x1804EB3D8 (sub_1804EB3D8.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     sub_1804F5838 @ 0x1804F5838 (sub_1804F5838.c)
 */

__int64 __fastcall sub_1804F5760(__int64 a1, HSTRING *a2, __int64 a3, int a4)
{
  int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  __int64 result; // rax
  HSTRING v12; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v8 = sub_18013525C((HSTRING *)(a1 + 48), a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 407;
LABEL_3:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    return v9;
  }
  v8 = sub_18013525C((HSTRING *)(a1 + 56), a2 + 15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 408;
    goto LABEL_3;
  }
  v12 = a2[15];
  if ( !v12 || !WindowsGetStringLen(v12) || (result = sub_1804F5838(a1 + 120, a2 + 1), (int)result >= 0) )
  {
    result = sub_1804F5838(a1 + 64, a2 + 8);
    if ( (int)result >= 0 )
    {
      sub_1800CE5C0((__int64 *)(a1 + 184), a3);
      result = 0LL;
      *(_DWORD *)(a1 + 176) = a4;
    }
  }
  return result;
}
