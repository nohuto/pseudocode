/*
 * XREFs of sub_1800ACD2C @ 0x1800ACD2C
 * Callers:
 *     sub_180142600 @ 0x180142600 (sub_180142600.c)
 * Callees:
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CFA14 @ 0x1800CFA14 (sub_1800CFA14.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136AB0 @ 0x180136AB0 (sub_180136AB0.c)
 *     sub_180141B5C @ 0x180141B5C (sub_180141B5C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800ACD2C(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // r9d
  int v9; // eax
  _QWORD *v10; // r13
  int v11; // ecx
  __int64 v13; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v16; // [rsp+58h] [rbp-28h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a1 + 24;
  if ( !a1 )
    v4 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.StartMenu");
  v17 = 0LL;
  sub_1800AD4D8(&v16, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App");
  v5 = sub_1800A26B4((HSTRING *)(a1 + 304), v4, a2, v17, v15);
  v6 = v5;
  v17 = 0LL;
  v15 = 0LL;
  if ( v5 < 0 )
  {
    v13 = 218LL;
  }
  else
  {
    v15 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App");
    v5 = sub_1800A2634(a1 + 304, v15, v7, v8);
    v6 = v5;
    v15 = 0LL;
    if ( v5 < 0 )
    {
      v13 = 219LL;
    }
    else
    {
      *(_DWORD *)(a1 + 372) = 6;
      v9 = sub_1800CFA14((PSC_NOTIFICATION_REGISTRATION *)(a1 + 608), (PVOID)(a1 + 40));
      if ( v9 < 0 )
        sub_180145174(
          retaddr,
          222LL,
          "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (unsigned int)v9);
      sub_1800CE5C0(a1 + 504, a2);
      v10 = (_QWORD *)(a1 + 528);
      sub_1800CA7D0(a1 + 528);
      v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
             a2,
             &stru_1805EF420,
             &stru_1805EF430,
             a1 + 528);
      v6 = v5;
      if ( v5 < 0 )
      {
        v13 = 227LL;
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v10 + 24LL))(
               *v10,
               26LL,
               a1 + 48,
               a1 + 512);
        v6 = v5;
        if ( v5 < 0 )
        {
          v13 = 228LL;
        }
        else
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v10 + 24LL))(
                 *v10,
                 1025LL,
                 a1 + 48,
                 a1 + 516);
          v6 = v5;
          if ( v5 < 0 )
          {
            v13 = 229LL;
          }
          else
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*v10 + 24LL))(
                   *v10,
                   798LL,
                   a1 + 48,
                   a1 + 520);
            v6 = v5;
            if ( v5 < 0 )
            {
              v13 = 230LL;
            }
            else
            {
              sub_1800CE624(a1 + 296);
              v5 = sub_180136AB0(a2, a1 + 296);
              v6 = v5;
              if ( v5 < 0 )
              {
                v13 = 232LL;
              }
              else
              {
                if ( !(unsigned __int8)sub_180141B5C(
                                         v11,
                                         (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TransitionCoordinator",
                                         (unsigned int)L"CoordinateStartAppLaunch",
                                         1,
                                         (__int64)&unk_1807606DC) )
                  return 0LL;
                sub_1800CE624(a1 + 536);
                v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)a2 + 24LL))(
                       a2,
                       &xmmword_180602588,
                       &unk_180602B00,
                       a1 + 536);
                v6 = v5;
                if ( v5 >= 0 )
                  return 0LL;
                v13 = 236LL;
              }
            }
          }
        }
      }
    }
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v5);
  return v6;
}
