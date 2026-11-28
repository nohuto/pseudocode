/*
 * XREFs of sub_1800CCA00 @ 0x1800CCA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B38D8 @ 0x1800B38D8 (sub_1800B38D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CD984 @ 0x1800CD984 (sub_1800CD984.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CCA00(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r14
  HSTRING *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // esi
  void (__fastcall *v12)(__int64); // rdi
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]
  HSTRING string[4]; // [rsp+50h] [rbp-48h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v15 = -2LL;
  v3 = (__int64 *)(a1 + 128);
  sub_1800CE5C0(a1 + 128, a2);
  v4 = *v3;
  sub_1800CA7D0((__int64 *)(a1 + 136));
  v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)v4 + 24LL))(
         v4,
         &unk_1805F3248,
         &unk_1805F32E0,
         a1 + 136);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", (unsigned int)v5);
    return v6;
  }
  else
  {
    *(_QWORD *)&v14 = sub_180235290;
    DWORD2(v14) = 0;
    *(_OWORD *)string = v14;
    sub_1800CD984(&v14, a1 - 32, string);
    v7 = *(_QWORD *)(a1 + 136);
    v8 = sub_1800B38D8(string, L"Windows.Internal.ShellExperience.ComponentUI");
    v9 = v14;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HSTRING, __int64))(*(_QWORD *)v7 + 48LL))(
            v7,
            v14,
            0LL,
            *v8,
            a1 + 144);
    v11 = v10;
    if ( v10 < 0 )
      sub_1800E45D0(retaddr, 181LL, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", (unsigned int)v10);
    else
      v11 = 0;
    if ( v9 )
    {
      *(_QWORD *)&v14 = 0LL;
      v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v12 == (char *)sub_1800CE370 )
        sub_1800CE370(v9);
      else
        v12(v9);
    }
    return v11;
  }
}
