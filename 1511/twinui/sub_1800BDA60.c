/*
 * XREFs of sub_1800BDA60 @ 0x1800BDA60
 * Callers:
 *     sub_1800BCC0C @ 0x1800BCC0C (sub_1800BCC0C.c)
 *     sub_1800BCE20 @ 0x1800BCE20 (sub_1800BCE20.c)
 *     sub_1800BE05C @ 0x1800BE05C (sub_1800BE05C.c)
 *     sub_1800BE320 @ 0x1800BE320 (sub_1800BE320.c)
 *     sub_1800C02B0 @ 0x1800C02B0 (sub_1800C02B0.c)
 *     sub_1805251C0 @ 0x1805251C0 (sub_1805251C0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_1800BDA60(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(__int64, __int128 *); // rbx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  int v12; // eax
  void *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF
  __int128 v18; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v17);
  if ( v5 < 0 )
  {
    sub_180145174(
      retaddr,
      39LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v5);
  }
  else if ( !v17 )
  {
    return 1;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v16);
  if ( v6 >= 0 )
  {
    if ( !v16 )
      goto LABEL_5;
    return 1;
  }
  sub_180145174(
    retaddr,
    47LL,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (unsigned int)v6);
LABEL_5:
  v7 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 32LL);
  if ( (char *)v7 == (char *)sub_1800C0350 )
  {
    v18 = *(_OWORD *)(a3 + 56);
  }
  else
  {
    v12 = v7(a3, &v18);
    if ( v12 < 0 )
    {
      v13 = retaddr;
      v14 = (unsigned int)v12;
      v15 = 53LL;
LABEL_21:
      sub_180145174(v13, v15, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp", v14);
      return 0;
    }
  }
  v8 = v18 - 0x4658059A45DB96FFLL;
  if ( (_QWORD)v18 == 0x4658059A45DB96FFLL )
    v8 = *((_QWORD *)&v18 + 1) - 0x1012647F7CCD4687LL;
  if ( !v8 )
    return 1;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v19);
  if ( v9 < 0 )
  {
    v13 = retaddr;
    v14 = (unsigned int)v9;
    v15 = 62LL;
    goto LABEL_21;
  }
  v10 = v18 - v19[0];
  if ( (_QWORD)v18 == v19[0] )
    v10 = *((_QWORD *)&v18 + 1) - v19[1];
  return !v10;
}
