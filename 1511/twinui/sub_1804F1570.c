/*
 * XREFs of sub_1804F1570 @ 0x1804F1570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_1801352B4 @ 0x1801352B4 (sub_1801352B4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 *     sub_1804EB394 @ 0x1804EB394 (sub_1804EB394.c)
 *     sub_1804F42F8 @ 0x1804F42F8 (sub_1804F42F8.c)
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

__int64 __fastcall sub_1804F1570(__int64 a1, int a2, int a3)
{
  __int64 v4; // rax
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  int v11; // eax
  __int64 v12; // rcx
  PCWSTR StringRawBuffer; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v14[96]; // [rsp+28h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING newString; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+10h] BYREF

  if ( a2 != *(_DWORD *)(a1 + 24) )
  {
    if ( a2 == *(_DWORD *)(a1 + 32) )
    {
      v12 = a1 + 48;
      if ( *(_QWORD *)v12 )
      {
        if ( a3 == *(_DWORD *)(*(_QWORD *)v12 + 176LL) )
          sub_180519F54(v12);
      }
    }
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( !v4 || *(_DWORD *)(v4 + 176) != a3 )
    return 0LL;
  sub_1803C8B54(a1 + 80, (__int64)v14);
  sub_1800E85E0((__int64)v14);
  sub_1801352B4((_TP_TIMER **)(a1 + 72), 0LL);
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64));
  v6 = *(_QWORD *)(a1 + 48);
  v7 = v5;
  if ( (*(_BYTE *)(v6 + 164) & 2) != 0 || (*(_BYTE *)(v6 + 108) & 2) != 0 || !v5 )
  {
    v11 = sub_1804F42F8(v6);
    if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147319765 )
      sub_180145174((int)retaddr, 313, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v11);
    goto LABEL_16;
  }
  newString = 0LL;
  v8 = WindowsDuplicateString(*(HSTRING *)(v6 + 48), &newString);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = v7;
    StringRawBuffer = WindowsGetStringRawBuffer(newString, 0LL);
    sub_1804EB394(&StringRawBuffer, &v17);
    if ( newString )
      WindowsDeleteString(newString);
LABEL_16:
    sub_18010D850(a1 + 80, 0);
    return 0LL;
  }
  sub_1800E45D0((int)retaddr, 319, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v8);
  if ( newString )
    WindowsDeleteString(newString);
  return v9;
}
