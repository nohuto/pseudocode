/*
 * XREFs of sub_18045F664 @ 0x18045F664
 * Callers:
 *     sub_180458950 @ 0x180458950 (sub_180458950.c)
 *     sub_18045F5BC @ 0x18045F5BC (sub_18045F5BC.c)
 *     sub_18045FABC @ 0x18045FABC (sub_18045FABC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045F664(
        void *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, IID *, __int64 *),
        unsigned int a4)
{
  int v7; // ebx
  void *v8; // rcx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  pv = a1;
  v11 = 0LL;
  sub_180008184(&v11);
  v7 = (**a3)(a3, &stru_1806AAD30, &v11);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *, __int64))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           0LL,
           &pv,
           -2LL);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, pv, a4);
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  sub_180008184(&v11);
  return (unsigned int)v7;
}
