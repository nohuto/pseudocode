/*
 * XREFs of sub_18012D9D0 @ 0x18012D9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C3EA0 @ 0x1800C3EA0 (sub_1800C3EA0.c)
 *     sub_1800C5340 @ 0x1800C5340 (sub_1800C5340.c)
 *     sub_18012DB30 @ 0x18012DB30 (sub_18012DB30.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

void __fastcall sub_18012D9D0(__int64 a1)
{
  __int64 v1; // rbp
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rax
  __int64 v5; // rcx
  const WCHAR *v6; // rax
  void *v7; // rcx
  void (__fastcall *v8)(__int64); // rsi
  int v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE phNewWaitObject; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  sub_18012DB30(*(_QWORD *)(a1 + 8));
  if ( qword_18075FE60 && *(_BYTE *)(qword_18075FE60 + 80) != 1 )
  {
    if ( *(_DWORD *)a1 == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL), PathFileExistsW(StringRawBuffer)) )
    {
      v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FE60 + 40LL);
      if ( v8 == sub_1800C5340 )
        sub_1800C5340(qword_18075FE60);
      else
        v8(qword_18075FE60);
    }
    v4 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    if ( *(_DWORD *)(a1 + 28) == PathFileExistsW(v4)
      || (v6 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL), !PathFileExistsW(v6)) )
    {
      v9 = sub_1800C3EA0(v5, a1);
      if ( v9 < 0 )
        sub_180145174(retaddr, 1480LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", (unsigned int)v9);
    }
    else if ( v1 == *(_QWORD *)(a1 + 32) )
    {
      if ( !FindNextChangeNotification(*(HANDLE *)(a1 + 32)) )
        sub_18022C430(retaddr, 1488LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
      v7 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 40), -1LL);
      phNewWaitObject = v7;
      if ( v7 != (void *)-1LL )
      {
        UnregisterWait(v7);
        if ( RegisterWaitForSingleObject(
               &phNewWaitObject,
               *(HANDLE *)(a1 + 32),
               sub_18012D9D0,
               (PVOID)a1,
               0xFFFFFFFF,
               8u) )
        {
          if ( _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 40),
                 (signed __int64)phNewWaitObject,
                 -1LL) != -1 )
            UnregisterWait(phNewWaitObject);
        }
        else
        {
          sub_18022C430(retaddr, 1517LL, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp");
        }
      }
    }
  }
}
