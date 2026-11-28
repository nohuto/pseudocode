/*
 * XREFs of sub_18002B690 @ 0x18002B690
 * Callers:
 *     sub_18005F160 @ 0x18005F160 (sub_18005F160.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002B930 @ 0x18002B930 (sub_18002B930.c)
 *     sub_180090378 @ 0x180090378 (sub_180090378.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B690(__int64 a1, int a2)
{
  char v2; // bp
  bool v4; // si
  int v5; // eax
  __int64 v6; // rdx
  void (__fastcall *v7)(__int64, __int64); // r14
  int v8; // eax
  __int64 v9; // rdx
  void (__fastcall *v10)(__int64, __int64); // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1;
  v4 = 1;
  if ( a2 == 1 )
    v2 = 0;
  else
    v4 = a2 != 2;
  v13 = 0LL;
  v5 = sub_180090378(a1 + 200, &v13);
  if ( v5 < 0 )
  {
    sub_180145174(
      retaddr,
      144LL,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (unsigned int)v5);
  }
  else
  {
    v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL);
    LOBYTE(v6) = v2;
    if ( (char *)v7 == (char *)sub_18002B930 )
      sub_18002B930(v13, v6);
    else
      v7(v13, v6);
  }
  v8 = sub_180090378(a1 + 192, &v13);
  if ( v8 < 0 )
  {
    sub_180145174(
      retaddr,
      149LL,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      (unsigned int)v8);
  }
  else
  {
    v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL);
    LOBYTE(v9) = v4;
    if ( (char *)v10 == (char *)sub_18002B930 )
      sub_18002B930(v13, v9);
    else
      v10(v13, v9);
  }
  return sub_180008184(&v13);
}
