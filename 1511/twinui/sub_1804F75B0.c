/*
 * XREFs of sub_1804F75B0 @ 0x1804F75B0
 * Callers:
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F22B0 @ 0x1804F22B0 (sub_1804F22B0.c)
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180400D84 @ 0x180400D84 (sub_180400D84.c)
 *     sub_1804F7784 @ 0x1804F7784 (sub_1804F7784.c)
 */

__int64 __fastcall sub_1804F75B0(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // edx
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  sub_1800E1820((RTL_SRWLOCK *)(a1 + 288), &SRWLock);
  if ( !*(_BYTE *)(a1 + 261) )
  {
    if ( *(_QWORD *)(a1 + 216) )
    {
      v12 = 0LL;
      v15 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.UI.Notifications.ToastNotificationManager", 0x32u, 0x31u);
      v5 = sub_180400D84(v15, &v12);
      v2 = v5;
      if ( v5 < 0 )
      {
        sub_1800E45D0((int)retaddr, 890, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
LABEL_11:
        sub_180008184(&v12);
        goto LABEL_14;
      }
      v11 = 0LL;
      v6 = v12;
      sub_180008184(&v11);
      sub_1800B37D4((__int64)&hstringHeader, L"Windows.SystemToast.SoftLanding");
      v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v6 + 56LL))(
             v6,
             hstringHeader.Reserved.Reserved1,
             &v11);
      v2 = v7;
      if ( v7 < 0 )
      {
        v8 = 893;
LABEL_10:
        sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
        sub_180008184(&v11);
        goto LABEL_11;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *(_QWORD *)(a1 + 216));
      v2 = v7;
      if ( v7 < 0 )
      {
        v8 = 895;
        goto LABEL_10;
      }
      sub_180008184(&v11);
      sub_180008184(&v12);
    }
    else
    {
      v10 = sub_1804F7784(*(HSTRING *)(a1 + 48));
      v2 = v10;
      if ( v10 < 0 )
      {
        v4 = v10;
        v3 = 899;
        goto LABEL_19;
      }
    }
    *(_BYTE *)(a1 + 261) = 1;
    v2 = 0;
    goto LABEL_14;
  }
  v2 = -2147019873;
  v3 = 885;
  v4 = -2147019873;
LABEL_19:
  sub_1800E45D0((int)retaddr, v3, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v4);
LABEL_14:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v2;
}
