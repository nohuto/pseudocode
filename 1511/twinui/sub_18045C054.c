/*
 * XREFs of sub_18045C054 @ 0x18045C054
 * Callers:
 *     sub_18045CB60 @ 0x18045CB60 (sub_18045CB60.c)
 *     sub_18047AC90 @ 0x18047AC90 (sub_18047AC90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045D83C @ 0x18045D83C (sub_18045D83C.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_18045C054(_QWORD *a1, const WCHAR *a2)
{
  char v3; // si
  LPWSTR ExtensionW; // rax
  LPWSTR v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v10[1] = -2LL;
  v3 = 0;
  ExtensionW = PathFindExtensionW(a2);
  v5 = ExtensionW;
  if ( ExtensionW && *ExtensionW && (*(int (__fastcall **)(_QWORD *, unsigned int *))(*a1 + 80LL))(a1, &v11) >= 0 )
  {
    v10[0] = 0LL;
    v6 = a1[87];
    sub_180008184(v10);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v11, v10) >= 0 )
    {
      v12 = 0LL;
      v7 = v10[0];
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v12) >= 0 )
        v3 = sub_18045D83C(v8, v12, v5 + 1);
      sub_180008184(&v12);
    }
    sub_180008184(v10);
  }
  return v3;
}
