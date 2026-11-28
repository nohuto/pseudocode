/*
 * XREFs of sub_180134920 @ 0x180134920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180134880 @ 0x180134880 (sub_180134880.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134920(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, PSRWLOCK *); // rdi
  int v9; // eax
  int v11; // edx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]

  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v4 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 223;
LABEL_15:
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
    goto LABEL_11;
  }
  v4 = sub_180134880(
         a1 - 48,
         v12,
         (const WCHAR *)L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
         (UINT *)(a1 + 72));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 225;
    goto LABEL_15;
  }
  v4 = sub_180134880(a1 - 48, v12, L"SoftLandingManager.CleanupPresenterMessage", (UINT *)(a1 + 80));
  v5 = v4;
  if ( v4 < 0 )
  {
    v11 = 226;
    goto LABEL_15;
  }
  v14 = 0LL;
  sub_180008184(&v14);
  v6 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF200,
         &stru_1805EF200,
         &v14);
  v5 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 229, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v6);
  }
  else
  {
    v13 = 0LL;
    v7 = v14;
    sub_18010C694(&v13);
    v16 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.SoftLanding", 0x2Du, 0x2Cu);
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)v7 + 48LL);
    if ( v8 == sub_18009B8B0 )
      v9 = sub_18009B8B0(v7, v16, (PSRWLOCK *)&v13);
    else
      v9 = v8(v7, v16, (PSRWLOCK *)&v13);
    v5 = v9;
    if ( v9 < 0 )
      sub_1800E45D0((int)retaddr, 233, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v9);
    else
      v5 = 0;
    sub_18010C694(&v13);
  }
  sub_180008184(&v14);
LABEL_11:
  sub_1800CA7D0(&v12);
  return v5;
}
