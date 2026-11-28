/*
 * XREFs of sub_180109CA0 @ 0x180109CA0
 * Callers:
 *     sub_180142460 @ 0x180142460 (sub_180142460.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180109854 @ 0x180109854 (sub_180109854.c)
 *     sub_180109930 @ 0x180109930 (sub_180109930.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 *     sub_180295F90 @ 0x180295F90 (sub_180295F90.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180109CA0(char *CallbackContext, __int64 a2)
{
  char *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // edx
  char *v9; // r12
  _QWORD *v10; // r12
  int v11; // eax
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // r9d
  char *v23; // [rsp+38h] [rbp-39h] BYREF
  char *v24; // [rsp+40h] [rbp-31h]
  __int64 v25; // [rsp+48h] [rbp-29h]
  HSTRING_HEADER v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+68h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-1h] BYREF
  __int64 v29; // [rsp+88h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v25 = -2LL;
  v4 = CallbackContext + 16;
  if ( !CallbackContext )
    v4 = 0LL;
  v29 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.ActionCenter", 0x2Eu, 0x2Du);
  v27 = 0LL;
  sub_1800AD4D8(&v26, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v24 = CallbackContext + 104;
  v5 = sub_1800A26B4((HSTRING *)CallbackContext + 13, (__int64)v4, a2, v27, v29);
  v6 = v5;
  v27 = 0LL;
  v29 = 0LL;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      246,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v5);
    return v6;
  }
  v23 = CallbackContext;
  sub_1800CEB98((__int64)&v26, &v23);
  sub_1800CA7D0((__int64 *)CallbackContext + 55);
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1806012C8,
         &stru_1806012B8,
         CallbackContext + 440);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 255;
LABEL_19:
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v7);
    goto LABEL_35;
  }
  v9 = CallbackContext + 48;
  if ( !CallbackContext )
    v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)CallbackContext + 55) + 32LL))(
         *((_QWORD *)CallbackContext + 55),
         v9,
         CallbackContext + 448);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 257;
    goto LABEL_19;
  }
  sub_1800CA7D0((__int64 *)CallbackContext + 57);
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &xmmword_1805F4860,
         dword_1805F4840,
         CallbackContext + 456);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 259;
    goto LABEL_19;
  }
  v10 = CallbackContext + 480;
  sub_1800CA7D0((__int64 *)CallbackContext + 60);
  v7 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, char *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         CallbackContext + 480);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 263;
    goto LABEL_19;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, char *))(*(_QWORD *)*v10 + 24LL))(
          *v10,
          0LL,
          CallbackContext + 56,
          CallbackContext + 472);
  v6 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      265,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v11);
    goto LABEL_35;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *))(*(_QWORD *)*v10 + 24LL))(
         *v10,
         26LL,
         CallbackContext + 56,
         CallbackContext + 476);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 266;
    goto LABEL_19;
  }
  v12 = SHCORE_188(sub_180128C90, 0LL, 0LL, 0LL, 0LL, CallbackContext);
  *((_QWORD *)CallbackContext + 63) = v12;
  if ( !v12 )
  {
    v6 = sub_180047FCC(
           (int)retaddr,
           270,
           (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
           v13);
    goto LABEL_35;
  }
  v23 = 0LL;
  v14 = *(_QWORD *)a2;
  v15 = sub_180274C68(CallbackContext + 496);
  v16 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(v14 + 24))(
          a2,
          &stru_180608888,
          &stru_1806087B8,
          v15);
  v6 = v16;
  if ( v16 >= 0 )
  {
    v16 = sub_180109854((PVOID *)CallbackContext);
    v6 = v16;
    if ( v16 >= 0 )
    {
      sub_1800CE624((__int64 *)CallbackContext + 12);
      v16 = sub_180136AB0(a2, CallbackContext + 96);
      v6 = v16;
      if ( v16 >= 0 )
      {
        v16 = sub_180109930(v19, v18);
        v6 = v16;
        if ( v16 >= 0 )
        {
          v29 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
          v16 = sub_1800A2634((__int64)v24, v29, v20, v21);
          v6 = v16;
          v29 = 0LL;
          if ( v16 >= 0 )
          {
            v26.Reserved.Reserved2[8] = 0;
            v6 = 0;
            goto LABEL_34;
          }
          v17 = 282;
        }
        else
        {
          v17 = 280;
        }
      }
      else
      {
        v17 = 277;
      }
    }
    else
    {
      v17 = 275;
    }
  }
  else
  {
    v17 = 273;
  }
  sub_1800E45D0(
    (int)retaddr,
    v17,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    v16);
LABEL_34:
  sub_180008184((__int64 *)&v23);
LABEL_35:
  if ( v26.Reserved.Reserved2[8] )
  {
    v26.Reserved.Reserved2[8] = 0;
    sub_180295F90((char *)v26.Reserved.Reserved1 + 64);
  }
  return v6;
}
