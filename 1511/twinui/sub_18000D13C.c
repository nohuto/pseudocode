/*
 * XREFs of sub_18000D13C @ 0x18000D13C
 * Callers:
 *     sub_18000D0C0 @ 0x18000D0C0 (sub_18000D0C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D13C(__int64 a1)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 736) )
    return 0LL;
  v3 = sub_1800A602C(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      908LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  }
  else
  {
    v11 = 0LL;
    v5 = *(_QWORD *)(a1 + 672);
    sub_180008184(&v11);
    v6 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &stru_180602740,
           &stru_180602710,
           &v11,
           -2LL);
    v4 = v6;
    if ( v6 < 0 )
    {
      v8 = (unsigned int)v6;
      v9 = 910LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 24LL))(v11, &unk_180609158);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = (unsigned int)v7;
        v9 = 911LL;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 736) )
        {
          sub_180008184(&v11);
          return 0LL;
        }
        v4 = -2147467261;
        v8 = 2147500035LL;
        v9 = 912LL;
      }
    }
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v8);
    sub_180008184(&v11);
  }
  return v4;
}
