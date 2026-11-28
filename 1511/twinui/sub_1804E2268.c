/*
 * XREFs of sub_1804E2268 @ 0x1804E2268
 * Callers:
 *     sub_1804E2460 @ 0x1804E2460 (sub_1804E2460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E2268(unsigned int a1, IUnknown *a2, __int64 a3, __int64 a4)
{
  HRESULT Service; // eax
  unsigned __int32 v8; // ebx
  int v9; // edx
  void *ppvOut[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  ppvOut[1] = (void *)-2LL;
  ppvOut[0] = 0LL;
  sub_180008184((__int64 *)ppvOut);
  Service = IUnknown_QueryService(a2, &stru_1805F5E68, &stru_1805F5E68, ppvOut);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 888;
LABEL_5:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", Service);
    goto LABEL_6;
  }
  Service = (*(__int64 (__fastcall **)(void *, _QWORD, _DWORD *, __int64))(*(_QWORD *)ppvOut[0] + 24LL))(
              ppvOut[0],
              a1,
              &dword_1805F5EC8,
              a4);
  v8 = Service;
  if ( Service < 0 )
  {
    v9 = 889;
    goto LABEL_5;
  }
LABEL_6:
  sub_180008184((__int64 *)ppvOut);
  return v8;
}
