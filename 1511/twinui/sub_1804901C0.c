/*
 * XREFs of sub_1804901C0 @ 0x1804901C0
 * Callers:
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180595C1C @ 0x180595C1C (sub_180595C1C.c)
 */

__int64 __fastcall sub_1804901C0(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rbx
  LPVOID v4; // rax
  LPVOID v5; // rax
  HWND v6; // rax
  DWORD WindowThreadProcessId; // ebx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const WCHAR *v12; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
  v12 = v3;
  v4 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v4) )
  {
    v5 = sub_1800C9380();
    sub_1800C940C(v5, L"CProjectionManager::_DisconnectDisplayIfNeeded DisconnectOnStop:%ls", v3);
  }
  if ( !v3 )
    return 0LL;
  v6 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
  WindowThreadProcessId = GetWindowThreadProcessId(v6, 0LL);
  v8 = sub_1800AD470(&hstringHeader, &v12);
  v9 = sub_180595C1C(v8[1].Reserved.Reserved1, WindowThreadProcessId);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 1698, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
  return v10;
}
