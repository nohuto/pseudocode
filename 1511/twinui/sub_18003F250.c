/*
 * XREFs of sub_18003F250 @ 0x18003F250
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 * Callees:
 *     sub_18003FB40 @ 0x18003FB40 (sub_18003FB40.c)
 *     sub_1800C0350 @ 0x1800C0350 (sub_1800C0350.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003F250(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, _QWORD *); // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(_QWORD, const wchar_t *, _QWORD *, __int64); // rdi
  int v8; // eax
  __int64 v10; // rdx
  _QWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 32LL);
  if ( (char *)v3 == (char *)sub_1800C0350 )
    v4 = sub_1800C0350(a2, v11);
  else
    v4 = v3(a2, v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 54LL;
  }
  else
  {
    v6 = v11[0] - 0x4658059A45DB96FFLL;
    if ( v11[0] == 0x4658059A45DB96FFLL )
      v6 = v11[1] - 0x1012647F7CCD4687LL;
    if ( !v6 )
      return 0LL;
    v7 = *(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD *, __int64))(**(_QWORD **)(a1 + 16) + 32LL);
    v8 = (char *)v7 == (char *)sub_18003FB40
       ? sub_18003FB40(*(_QWORD *)(a1 + 16), L"CurrentVirtualDesktop", v11, 16LL)
       : v7(*(_QWORD *)(a1 + 16), L"CurrentVirtualDesktop", v11, 16LL);
    v5 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v10 = 59LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp", v5);
  return v5;
}
