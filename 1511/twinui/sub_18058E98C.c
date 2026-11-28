/*
 * XREFs of sub_18058E98C @ 0x18058E98C
 * Callers:
 *     sub_18058DD98 @ 0x18058DD98 (sub_18058DD98.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058F408 @ 0x18058F408 (sub_18058F408.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 */

__int64 __fastcall sub_18058E98C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  LPWSTR ppwsz; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(
         *(_QWORD *)(a1 + 168),
         a2,
         *a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 1409;
LABEL_11:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v8);
    return (unsigned int)v7;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( !v10 || *(_DWORD *)sub_18058F60C(v10, *(unsigned int *)(a1 + 4), &v15) != 1 )
  {
    ppwsz = 0LL;
    v7 = SHStrDupW(a2, &ppwsz);
    if ( v7 >= 0 )
    {
      v7 = sub_18058F408(a1, 1LL, &ppwsz, a3);
      if ( v7 >= 0 )
        return 0LL;
      CoTaskMemFree(ppwsz);
    }
    v8 = v7;
    v9 = 1416;
    goto LABEL_11;
  }
  v11 = sub_18058F408(a1, 0LL, &v15, a3);
  v7 = v11;
  if ( v11 < 0 )
  {
    v8 = v11;
    v9 = 1412;
    goto LABEL_11;
  }
  return 0LL;
}
