/*
 * XREFs of sub_1800A62B0 @ 0x1800A62B0
 * Callers:
 *     sub_1800A5A88 @ 0x1800A5A88 (sub_1800A5A88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A62B0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(_DWORD *, _DWORD *); // rdi
  _DWORD *v10; // rsi
  HRESULT Instance; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v18; // [rsp+70h] [rbp+30h] BYREF
  _DWORD *v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = 0LL;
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
  v18 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 672) + 24LL))(
         *(_QWORD *)(a1 + 672),
         &guidService,
         &stru_1805F6B00,
         &v18);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 1973LL;
LABEL_21:
    sub_1800E45D0(
      retaddr,
      v13,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v7);
    sub_1800CA7D0(&v18);
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, const IID *, _DWORD **))(*(_QWORD *)v18 + 72LL))(
         v18,
         a2,
         &stru_1805EF230,
         &stru_1805EEC90,
         &v19);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 1974LL;
    goto LABEL_21;
  }
  v8 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v6 = 0;
LABEL_9:
  if ( v6 < 0 )
  {
    v14 = (unsigned int)v6;
    v15 = 1962LL;
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(_DWORD *, _DWORD *))(*(_QWORD *)v19 + 80LL);
    if ( (char *)v9 == (char *)sub_1800F31B0 )
    {
      *a3 = v19[102];
LABEL_12:
      v6 = 0;
      goto LABEL_13;
    }
    v16 = v9(v19, a3);
    v6 = v16;
    if ( v16 >= 0 )
      goto LABEL_12;
    v14 = (unsigned int)v16;
    v15 = 1963LL;
  }
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v14);
LABEL_13:
  v10 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
