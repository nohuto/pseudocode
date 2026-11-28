/*
 * XREFs of sub_1804035E4 @ 0x1804035E4
 * Callers:
 *     sub_18040271C @ 0x18040271C (sub_18040271C.c)
 * Callees:
 *     sub_180006C34 @ 0x180006C34 (sub_180006C34.c)
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804035E4(__int64 a1, unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // r9d
  PSRWLOCK v11; // [rsp+40h] [rbp-20h] BYREF
  HWND hWnd[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp+30h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+48h] BYREF

  hWnd[1] = (HWND)-2LL;
  v16 = 0LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 184), &SRWLock);
  sub_180006C98(&v16, (__int64 *)(a1 + 128));
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !v16 || (v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, a2), v5 = v4, v4 >= 0) )
  {
    SRWLock = 0LL;
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 176), &v11);
    sub_180006C34((__int64 *)&SRWLock, (__int64 *)(a1 + 144));
    if ( v11 )
      ReleaseSRWLockShared(v11);
    v6 = (*((__int64 (__fastcall **)(PSRWLOCK, _QWORD))SRWLock->Ptr + 5))(SRWLock, a2 != 0 ? 1 : 13);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 330, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v6);
LABEL_19:
      sub_1800CA7D0((__int64 *)&SRWLock);
      goto LABEL_20;
    }
    v15 = 0LL;
    v7 = sub_180140B50(&SRWLock, &v15);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 48LL))(v15, hWnd);
      v5 = v7;
      if ( v7 >= 0 )
      {
        if ( SetWindowPos(hWnd[0], (HWND)(-(__int64)(a2 != 0) - 1), 0, 0, 0, 0, 3u) )
          v5 = 0;
        else
          v5 = sub_180047FCC(
                 (int)retaddr,
                 335,
                 (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                 v9);
        goto LABEL_18;
      }
      v8 = 334;
    }
    else
    {
      v8 = 332;
    }
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v7);
LABEL_18:
    sub_180008184(&v15);
    goto LABEL_19;
  }
  sub_1800E45D0((int)retaddr, 321, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v4);
LABEL_20:
  sub_180008184(&v16);
  return v5;
}
