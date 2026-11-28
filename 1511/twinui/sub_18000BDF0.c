/*
 * XREFs of sub_18000BDF0 @ 0x18000BDF0
 * Callers:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18028D5B0 @ 0x18028D5B0 (sub_18028D5B0.c)
 * Callees:
 *     sub_180027370 @ 0x180027370 (sub_180027370.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000BDF0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebp
  __int64 (__fastcall *v6)(__int64, _QWORD); // rsi
  int v7; // eax
  __int64 v8; // rdi
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 764) )
    return 0LL;
  v2 = sub_1800A602C(a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      2318LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v2);
  }
  else
  {
    v13 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *, __int64))(**(_QWORD **)(a1 + 672)
                                                                                          + 24LL))(
           *(_QWORD *)(a1 + 672),
           &stru_1805FFF40,
           &stru_1805F24F8,
           &v13,
           -2LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      v10 = (unsigned int)v4;
      v11 = 2321LL;
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 764);
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL);
      if ( v6 == sub_180027370 )
        v7 = sub_180027370(v13, v5);
      else
        v7 = v6(v13, v5);
      v3 = v7;
      if ( v7 >= 0 )
      {
        *(_DWORD *)(a1 + 764) = 0;
        v8 = v13;
        if ( v13 )
        {
          v13 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        return 0LL;
      }
      v10 = (unsigned int)v7;
      v11 = 2323LL;
    }
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v10);
    sub_1800CA7D0(&v13);
  }
  return v3;
}
