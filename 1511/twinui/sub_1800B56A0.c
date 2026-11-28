/*
 * XREFs of sub_1800B56A0 @ 0x1800B56A0
 * Callers:
 *     sub_1800B5F70 @ 0x1800B5F70 (sub_1800B5F70.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F024 @ 0x18013F024 (sub_18013F024.c)
 */

__int64 __fastcall sub_1800B56A0(__int64 a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  __int64 v7; // rdx
  void *retaddr; // [rsp+58h] [rbp+18h]
  void *v9; // [rsp+60h] [rbp+20h] BYREF
  void *v10; // [rsp+68h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+30h] BYREF

  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v2 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF420, &stru_1805EF430, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      334LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v2);
    goto LABEL_7;
  }
  v10 = 0LL;
  sub_1800CA7D0(&v10);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &guidService, &stru_1805F6B00, &v10);
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      337LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v4);
    goto LABEL_6;
  }
  v9 = 0LL;
  sub_1800CA7D0(&v9);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_18060F5E8, &stru_18060F5F8, &v9);
  v3 = v5;
  if ( v5 < 0 )
  {
    v7 = 340LL;
LABEL_12:
    sub_1800E45D0(
      retaddr,
      v7,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v5);
    goto LABEL_5;
  }
  sub_1800CE624(a1 + 144);
  v5 = sub_18013F024((_DWORD)ppvOut, (_DWORD)v10, (_DWORD)v9, (int)a1 + 72, *(_QWORD *)(a1 + 192));
  v3 = v5;
  if ( v5 < 0 )
  {
    v7 = 347LL;
    goto LABEL_12;
  }
LABEL_5:
  sub_1800CA7D0(&v9);
LABEL_6:
  sub_1800CA7D0(&v10);
LABEL_7:
  sub_1800CA7D0(&ppvOut);
  return v3;
}
