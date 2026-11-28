/*
 * XREFs of sub_1804F42F8 @ 0x1804F42F8
 * Callers:
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 * Callees:
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E0DD0 @ 0x1801E0DD0 (sub_1801E0DD0.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 *     sub_1804F3904 @ 0x1804F3904 (sub_1804F3904.c)
 *     sub_1804F3C88 @ 0x1804F3C88 (sub_1804F3C88.c)
 *     sub_1804F3D1C @ 0x1804F3D1C (sub_1804F3D1C.c)
 *     sub_1804F5EAC @ 0x1804F5EAC (sub_1804F5EAC.c)
 *     sub_1804F838C @ 0x1804F838C (sub_1804F838C.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804F42F8(__int64 a1)
{
  __int64 *v1; // rsi
  void *v3; // rbx
  DWORD v4; // eax
  PCWSTR StringRawBuffer; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  int v9; // ebx
  volatile signed __int32 *dwindex; // rbx
  _QWORD *v11; // rax
  DWORD CurrentThreadId; // eax
  int v13; // eax
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[41]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v18[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+308h] [rbp+208h]

  v1 = (__int64 *)(a1 + 280);
  v3 = *(void **)(a1 + 280);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*(HANDLE *)(a1 + 280), 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
    {
      sub_1801E4E20((int)retaddr, 1234, (int)"internal\\sdk\\inc\\wil/resource.h");
      JUMPOUT(0x1804F4531LL);
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  v7 = sub_180134AB0();
  sub_1800A399C((__int64)v18, v7[1], (__int64)"ActivatePresenter");
  v18[0] = off_18069B608;
  sub_1804F5EAC(v18, StringRawBuffer);
  v8 = sub_1801E0DD0(v1, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
    v16 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
    sub_1800A30F0((__int64)v17, v18);
    v17[0] = off_18069B608;
    v17[40] = a1;
    dwindex = 0LL;
    v11 = operator new(0x160uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v11 )
      dwindex = (volatile signed __int32 *)sub_1804F3904(v11, &v16);
    v15 = dwindex;
    CurrentThreadId = GetCurrentThreadId();
    v9 = sub_1800F16B0(0, 0, CurrentThreadId, 0, (__int64)dwindex, 0LL);
    sub_18013290C(&v15);
    sub_1804F3C88((__int64)&v16);
    if ( v9 >= 0 )
    {
      v13 = sub_1804F838C(a1, 0LL);
      if ( v13 < 0 )
        sub_180145174((int)retaddr, 807, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v13);
      sub_180519F54(&v14);
      v9 = 0;
    }
    else
    {
      sub_1800E45D0((int)retaddr, 804, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
      sub_180519F54(&v14);
    }
  }
  else
  {
    sub_1800E45D0((int)retaddr, 748, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
  }
  sub_1804F3D1C(v18);
  return (unsigned int)v9;
}
