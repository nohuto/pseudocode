/*
 * XREFs of sub_1800A6430 @ 0x1800A6430
 * Callers:
 *     sub_180131CDC @ 0x180131CDC (sub_180131CDC.c)
 * Callees:
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A6430(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rsi
  __int64 v12; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = sub_1800A602C(a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1971LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v6);
    return v7;
  }
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672) + 24LL))(
         *(_QWORD *)(a1 + 672),
         &guidService,
         &stru_1805F6B00,
         &v14);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 1973LL;
LABEL_11:
    sub_1800E45D0(
      retaddr,
      v12,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v8);
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, _QWORD *))(*(_QWORD *)v14 + 72LL))(
         v14,
         a2,
         &stru_1805EF230,
         &stru_1805EEC90,
         a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    v12 = 1974LL;
    goto LABEL_11;
  }
  v9 = 0;
LABEL_5:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
