/*
 * XREFs of sub_18010B174 @ 0x18010B174
 * Callers:
 *     sub_1801428E0 @ 0x1801428E0 (sub_1801428E0.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18010B174(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  signed int v6; // ebx
  __int64 v7; // r8
  int v8; // r9d
  _QWORD *v9; // r12
  UINT v10; // r15d
  UINT v11; // r15d
  int v13; // edx
  int v14; // r9d
  signed __int32 LastError; // eax
  signed __int32 v16; // eax
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  sub_1800B2868((__int64 *)(a1 + 304), a1);
  v4 = a1 + 8;
  if ( !a1 )
    v4 = 0LL;
  v18 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.Host", 0x26u, 0x25u);
  v20 = 0LL;
  sub_1800AD4D8(&v19, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v5 = sub_1800A26B4((HSTRING *)(a1 + 104), v4, a2, v20, v18);
  v6 = v5;
  v20 = 0LL;
  v18 = 0LL;
  if ( v5 < 0 )
  {
    v13 = 79;
LABEL_13:
    v14 = v5;
    goto LABEL_14;
  }
  v18 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
  v5 = sub_1800A2634(a1 + 104, v18, v7, v8);
  v6 = v5;
  v18 = 0LL;
  if ( v5 < 0 )
  {
    v13 = 80;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 172) = 12;
  v9 = (_QWORD *)(a1 + 336);
  sub_1800CA7D0((__int64 *)(a1 + 336));
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         a1 + 336);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 87;
    goto LABEL_13;
  }
  v10 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  *(_DWORD *)(a1 + 328) = v10;
  if ( !v10 )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      v6 = (unsigned __int16)LastError | 0x80070000;
    if ( v6 >= 0 )
      return (unsigned int)v6;
    v14 = v6;
    v13 = 93;
    goto LABEL_14;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v9 + 24LL))(
         *v9,
         v10,
         a1 + 24,
         a1 + 332);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 94;
    goto LABEL_13;
  }
  v11 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  *(_DWORD *)(a1 + 88) = v11;
  if ( v11 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*v9 + 24LL))(
           *v9,
           v11,
           a1 + 24,
           a1 + 92);
    v6 = v5;
    if ( v5 >= 0 )
      return 0LL;
    v13 = 100;
    goto LABEL_13;
  }
  v16 = GetLastError();
  v6 = v16;
  if ( v16 > 0 )
    v6 = (unsigned __int16)v16 | 0x80070000;
  if ( v6 >= 0 )
    return (unsigned int)v6;
  v14 = v6;
  v13 = 99;
LABEL_14:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v14);
  return (unsigned int)v6;
}
