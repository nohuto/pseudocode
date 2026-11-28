/*
 * XREFs of sub_18000BCE0 @ 0x18000BCE0
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 * Callees:
 *     sub_180027550 @ 0x180027550 (sub_180027550.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000BCE0(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v8; // eax
  __int64 v9; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1 + 764;
  if ( *(_DWORD *)(a1 + 764) )
    return 0LL;
  v3 = sub_1800A602C();
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2304LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  }
  else
  {
    v14 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672) + 24LL))(
           *(_QWORD *)(a1 + 672),
           &stru_1805FFF40,
           &stru_1805F24F8,
           &v14);
    v4 = v5;
    if ( v5 < 0 )
    {
      v11 = (unsigned int)v5;
      v12 = 2307LL;
    }
    else
    {
      v6 = a1 + 32;
      v7 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v14 + 24LL);
      if ( v7 == sub_180027550 )
        v8 = sub_180027550(v14, 3, 1, v6, v2);
      else
        v8 = v7(v14, 3LL, 1LL, v6, v2);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v9 = v14;
        if ( v14 )
        {
          v14 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        return 0LL;
      }
      v11 = (unsigned int)v8;
      v12 = 2309LL;
    }
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v11);
    sub_1800CA7D0(&v14);
  }
  return v4;
}
