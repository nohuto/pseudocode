/*
 * XREFs of sub_180402ED0 @ 0x180402ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180402ED0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  char v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v17);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 226, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v5);
    return v6;
  }
  if ( v17 )
  {
    v18 = 0LL;
    sub_1800CA7D0(&v18);
    v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_180614E98, &v18);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 232;
LABEL_9:
      sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v8);
      sub_1800CA7D0(&v18);
      return v6;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 233;
      goto LABEL_9;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)a2 + 48LL))(a2, &hWnd);
    if ( v10 >= 0 )
    {
      if ( !SetPropW(hWnd, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
        sub_18022C430(
          (int)retaddr,
          239,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v11);
    }
    else
    {
      sub_180145174((int)retaddr, 237, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v10);
    }
    v13 = 0LL;
    sub_1800D4648((RTL_SRWLOCK *)(a1 + 184), SRWLock);
    sub_180006C98(&v13, (__int64 *)(a1 + 128));
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    if ( v13 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
      if ( v12 < 0 )
        sub_180145174(
          (int)retaddr,
          250,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          v12);
    }
    sub_180008184(&v13);
    sub_1800CA7D0(&v18);
  }
  return 0LL;
}
