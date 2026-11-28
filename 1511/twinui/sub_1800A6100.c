/*
 * XREFs of sub_1800A6100 @ 0x1800A6100
 * Callers:
 *     sub_1800A5A88 @ 0x1800A5A88 (sub_1800A5A88.c)
 *     sub_180131CDC @ 0x180131CDC (sub_180131CDC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A6100(__int64 a1, __int64 a2, bool *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(); // rdi
  int v10; // ecx
  _DWORD *v11; // rsi
  HRESULT Instance; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  void *retaddr; // [rsp+78h] [rbp+38h]
  int v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 v20; // [rsp+90h] [rbp+50h] BYREF
  _DWORD *v21; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0;
  v21 = 0LL;
  if ( *(_QWORD *)(a1 + 672)
    || (sub_180008184((__int64 *)(a1 + 672)),
        Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, (LPVOID *)(a1 + 672)),
        v6 = Instance,
        Instance >= 0) )
  {
    v6 = 0;
  }
  else
  {
    sub_1800E45D0(
      retaddr,
      2119LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)Instance);
  }
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      1971LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v6);
    goto LABEL_9;
  }
  v20 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672) + 24LL))(
         *(_QWORD *)(a1 + 672),
         &guidService,
         &stru_1805F6B00,
         &v20);
  v6 = v7;
  if ( v7 < 0 )
  {
    v14 = 1973LL;
LABEL_21:
    sub_1800E45D0(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
    sub_1800CA7D0(&v20);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, _DWORD **))(*(_QWORD *)v20 + 72LL))(
         v20,
         a2,
         &stru_1805EF230,
         &stru_1805EEC90,
         &v21);
  v6 = v7;
  if ( v7 < 0 )
  {
    v14 = 1974LL;
    goto LABEL_21;
  }
  v8 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v6 = 0;
LABEL_9:
  if ( v6 < 0 )
  {
    v15 = (unsigned int)v6;
    v16 = 1984LL;
  }
  else
  {
    v9 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 96LL);
    if ( v9 == sub_1800F3190 )
    {
      v10 = v21[103];
      v19 = v10;
LABEL_12:
      *a3 = v10 != 0;
      v6 = 0;
      goto LABEL_13;
    }
    v17 = ((__int64 (__fastcall *)(_DWORD *, int *))v9)(v21, &v19);
    v6 = v17;
    if ( v17 >= 0 )
    {
      v10 = v19;
      goto LABEL_12;
    }
    v15 = (unsigned int)v17;
    v16 = 1987LL;
  }
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v15);
LABEL_13:
  v11 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
