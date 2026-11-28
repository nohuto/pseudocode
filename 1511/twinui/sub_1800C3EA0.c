/*
 * XREFs of sub_1800C3EA0 @ 0x1800C3EA0
 * Callers:
 *     sub_1800C48AC @ 0x1800C48AC (sub_1800C48AC.c)
 *     sub_18012D9D0 @ 0x18012D9D0 (sub_18012D9D0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_180113D68 @ 0x180113D68 (sub_180113D68.c)
 */

__int64 __fastcall sub_1800C3EA0(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  void *v4; // rcx
  HSTRING v5; // rcx
  const WCHAR *StringRawBuffer; // rax
  HSTRING *v7; // r14
  HANDLE v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // r9d
  PCWSTR v13; // rax
  __int64 v14; // r8
  bool v15; // zf
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 length; // [rsp+50h] [rbp+8h] BYREF
  HANDLE phNewWaitObject; // [rsp+58h] [rbp+10h] BYREF

  length = a1;
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)(a2 + 40), -1LL);
  phNewWaitObject = v3;
  if ( v3 != (void *)-1LL )
    UnregisterWait(v3);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)(a2 + 32), -1LL);
  if ( v4 != (void *)-1LL )
    FindCloseChangeNotification(v4);
  v5 = *(HSTRING *)(a2 + 56);
  *(_DWORD *)(a2 + 28) = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  v7 = (HSTRING *)(a2 + 64);
  v8 = FindFirstChangeNotificationW(StringRawBuffer, 0, 0x117u);
  v9 = sub_180113D20(a2 + 64, a2 + 56);
  v10 = v9;
  if ( v9 < 0 )
  {
    v18 = 1552LL;
LABEL_23:
    v19 = (unsigned int)v9;
LABEL_25:
    sub_1800E45D0(retaddr, v18, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v19);
    return v10;
  }
  if ( v8 != (HANDLE)-1LL )
    goto LABEL_7;
  v13 = WindowsGetStringRawBuffer(*v7, (UINT32 *)&length);
  if ( !(_DWORD)length )
    goto LABEL_24;
  v14 = (unsigned int)(length - 1);
  if ( (_DWORD)length == 1 )
    goto LABEL_24;
  do
  {
    if ( v13[v14] == 92 )
      break;
    v15 = (_DWORD)v14 == 1;
    v14 = (unsigned int)(v14 - 1);
  }
  while ( !v15 );
  if ( !(_DWORD)v14 )
  {
LABEL_24:
    v10 = -2147418113;
    v18 = 1568LL;
    v19 = 2147549183LL;
    goto LABEL_25;
  }
  v9 = sub_180113D68(a2 + 64, v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v18 = 1570LL;
    goto LABEL_23;
  }
  v16 = *v7;
  *(_DWORD *)(a2 + 28) = 1;
  v17 = WindowsGetStringRawBuffer(v16, 0LL);
  v8 = FindFirstChangeNotificationW(v17, 0, 0x117u);
  if ( v8 == (HANDLE)-1LL )
  {
    v20 = 1579;
    return sub_180047FCC((int)retaddr, v20, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v11);
  }
LABEL_7:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 32), (signed __int64)v8, -1LL) != -1 )
    FindCloseChangeNotification(v8);
  if ( !RegisterWaitForSingleObject(&phNewWaitObject, *(HANDLE *)(a2 + 32), sub_18012D9D0, (PVOID)a2, 0xFFFFFFFF, 8u) )
  {
    v20 = 1591;
    return sub_180047FCC((int)retaddr, v20, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v11);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 40), (signed __int64)phNewWaitObject, -1LL) != -1 )
    UnregisterWait(phNewWaitObject);
  return 0LL;
}
