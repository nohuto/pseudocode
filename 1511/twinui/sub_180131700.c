/*
 * XREFs of sub_180131700 @ 0x180131700
 * Callers:
 *     sub_18013101C @ 0x18013101C (sub_18013101C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1801318B8 @ 0x1801318B8 (sub_1801318B8.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 */

__int64 __fastcall sub_180131700(__int64 a1)
{
  __int64 dwindex; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  HANDLE v6; // rbx
  HANDLE Event; // rdi
  int v8; // r9d
  int v9; // edi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v15[14]; // [rsp+40h] [rbp-88h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+0h]

  dwindex = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1800E9440((__int64)v3);
    dwindex = (__int64)v4;
    *v4 = off_180613E40;
  }
  v14 = dwindex;
  CurrentThreadId = GetCurrentThreadId();
  sub_1800F16B0(0, 0, CurrentThreadId, 0, dwindex, 0LL);
  sub_18013290C(&v14);
  v6 = 0LL;
  v15[0] = &off_1805F4650;
  v15[12] = v15;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v6 = Event;
    v9 = 0;
  }
  else
  {
    v9 = sub_180047FCC((int)retaddr, 4782, (int)"internal\\sdk\\inc\\wil\\result.h", v8);
  }
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 4780, (int)"internal\\sdk\\inc\\wil\\result.h", v9);
    if ( v6 )
      sub_1801F34D8(v6);
  }
  else
  {
    v10 = sub_1801318B8(a1 + 16, v6, v15);
    v9 = v10;
    if ( v10 < 0 )
      sub_1800E45D0((int)retaddr, 4780, (int)"internal\\sdk\\inc\\wil\\result.h", v10);
  }
  _DeleteExceptionPtr((struct __ExceptionPtr *const)v15);
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      43,
      (int)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
      v9);
    return (unsigned int)v9;
  }
  else
  {
    v11 = RegisterScaleChangeEvent(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 104LL), a1 + 24);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        44,
        (int)"shell\\twinui\\applicabilitycachemonitor\\lib\\applicabilitycachemonitor.cpp",
        v11);
      return v12;
    }
    else
    {
      return 0LL;
    }
  }
}
