/*
 * XREFs of sub_18040271C @ 0x18040271C
 * Callers:
 *     sub_180402A90 @ 0x180402A90 (sub_180402A90.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_180402640 @ 0x180402640 (sub_180402640.c)
 *     sub_1804035E4 @ 0x1804035E4 (sub_1804035E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18040271C(_QWORD *a1)
{
  unsigned int v2; // ebx
  ATOM v3; // ax
  int v4; // r9d
  ATOM v5; // bx
  int v7; // r9d
  bool v8; // bl
  DWORD v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r9
  MSG Msg; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+20h]
  ATOM v15; // [rsp+A0h] [rbp+28h] BYREF
  unsigned __int16 v16; // [rsp+A8h] [rbp+30h] BYREF
  char v17; // [rsp+AAh] [rbp+32h]
  ATOM v18; // [rsp+B0h] [rbp+38h] BYREF
  char v19; // [rsp+B2h] [rbp+3Ah]
  HANDLE pHandles; // [rsp+B8h] [rbp+40h] BYREF

  if ( *(_QWORD *)(*a1 + 192LL) )
  {
    v3 = GlobalAddAtomW(L"UserOOBEDebugging");
    v5 = v3;
    if ( !v3 )
      return sub_180047FCC(
               (int)retaddr,
               306,
               (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
               v4);
    v15 = v3;
    sub_180402640((__int64)&v18, &v15);
    if ( RegisterHotKey(0LL, v5, 6u, 0x79u) )
    {
      v15 = v5;
      sub_180402640((__int64)&v16, &v15);
      pHandles = *(HANDLE *)(*a1 + 192LL);
      v8 = 0;
      while ( 1 )
      {
        v9 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
        if ( !v9 )
          break;
        if ( v9 == 1 )
        {
          while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
          {
            if ( Msg.message == 786 )
            {
              v8 = !v8;
              LOBYTE(v11) = v8;
              v10 = sub_1804035E4(*a1, v11);
              if ( v10 < 0 )
                sub_180145174(
                  (int)retaddr,
                  306,
                  (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                  v10);
            }
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
      v2 = 0;
      if ( v17 )
      {
        v17 = 0;
        if ( !UnregisterHotKey(0LL, v16) )
          sub_18022C430(
            (int)retaddr,
            306,
            (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
            v12);
      }
    }
    else
    {
      v2 = sub_180047FCC(
             (int)retaddr,
             306,
             (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
             v7);
    }
    if ( v19 )
    {
      v19 = 0;
      GlobalDeleteAtom(v18);
    }
  }
  else
  {
    v2 = -2147418113;
    sub_1800E45D0(
      (int)retaddr,
      306,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      -2147418113);
  }
  return v2;
}
