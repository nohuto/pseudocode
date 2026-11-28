/*
 * XREFs of sub_18010BA34 @ 0x18010BA34
 * Callers:
 *     sub_1801422C0 @ 0x1801422C0 (sub_1801422C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009B8B0 @ 0x18009B8B0 (sub_18009B8B0.c)
 *     sub_1800A2634 @ 0x1800A2634 (sub_1800A2634.c)
 *     sub_1800A26B4 @ 0x1800A26B4 (sub_1800A26B4.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18010C7A0 @ 0x18010C7A0 (sub_18010C7A0.c)
 *     sub_180136B48 @ 0x180136B48 (sub_180136B48.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18010BA34(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  int v8; // r9d
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, PSRWLOCK *); // rdi
  int v15; // eax
  int v16; // eax
  int v18; // edx
  int v19; // edx
  int v20; // r9d
  int v21; // edx
  PSRWLOCK v22; // [rsp+38h] [rbp-39h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-29h] BYREF
  HSTRING_HEADER v25; // [rsp+58h] [rbp-19h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  __int64 v28; // [rsp+90h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh]

  v24[1] = -2LL;
  if ( a1 )
    v4 = a1 + 8;
  else
    v4 = 0LL;
  v28 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Internal.ShellExperience.JumpView", 0x2Au, 0x29u);
  v26 = 0LL;
  sub_1800AD4D8(&v25, L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x38u, 0x37u);
  v5 = sub_1800A26B4((HSTRING *)(a1 + 128), v4, a2, (__int64)v26, v28);
  v6 = v5;
  v26 = 0LL;
  v28 = 0LL;
  if ( v5 < 0 )
  {
    v18 = 180;
LABEL_26:
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v5);
    return v6;
  }
  v28 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"ShellExperienceHostVS_ccv6fwk6gx0xp!App", 0x28u, 0x27u);
  v5 = sub_1800A2634(a1 + 128, v28, v7, v8);
  v6 = v5;
  v28 = 0LL;
  if ( v5 < 0 )
  {
    v18 = 181;
    goto LABEL_26;
  }
  *(_DWORD *)(a1 + 196) = 6;
  v24[0] = 0LL;
  sub_180008184(v24);
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_180602598,
         &stru_180602568,
         v24);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 185;
LABEL_34:
    sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v9);
    goto LABEL_21;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24[0] + 24LL))(v24[0], a1 + 32, a1 + 384);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 186;
    goto LABEL_34;
  }
  sub_1800CA7D0((__int64 *)(a1 + 360));
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &guidService,
         &riid,
         a1 + 360);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 188;
    goto LABEL_34;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 360) + 24LL))(
         *(_QWORD *)(a1 + 360),
         a1 + 16,
         a1 + 376);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 189;
    goto LABEL_34;
  }
  sub_1800CA7D0((__int64 *)(a1 + 368));
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         a1 + 368);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 191;
    goto LABEL_34;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 368) + 24LL))(
         *(_QWORD *)(a1 + 368),
         0LL,
         a1 + 40,
         a1 + 380);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 192;
    goto LABEL_34;
  }
  v10 = *(_QWORD *)a2;
  v11 = sub_180274C68(a1 + 344);
  v9 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(v10 + 24))(
         a2,
         &stru_180608888,
         &stru_1806087B8,
         v11);
  v6 = v9;
  if ( v9 < 0 )
  {
    v19 = 194;
    goto LABEL_34;
  }
  v23 = 0LL;
  sub_180008184(&v23);
  v12 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
          a2,
          &stru_1805EF200,
          &stru_1805EF200,
          &v23);
  v6 = v12;
  if ( v12 < 0 )
  {
    sub_1800E45D0((int)retaddr, 197, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v12);
    goto LABEL_20;
  }
  v22 = 0LL;
  v13 = v23;
  v26 = 0LL;
  sub_1800AD4D8(&v25, L"Windows.Internal.ShellExperience.StartMenu", 0x2Bu, 0x2Au);
  sub_18010C694(&v22);
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, PSRWLOCK *))(*(_QWORD *)v13 + 48LL);
  if ( v14 == sub_18009B8B0 )
    v15 = sub_18009B8B0(v13, v26, &v22);
  else
    v15 = v14(v13, v26, &v22);
  v6 = v15;
  v26 = 0LL;
  if ( v15 < 0 )
  {
    v20 = v15;
    v21 = 200;
LABEL_41:
    sub_1800E45D0((int)retaddr, v21, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v20);
    goto LABEL_19;
  }
  v16 = sub_18010C7A0(&v22, a1 + 352);
  v6 = v16;
  if ( v16 < 0 )
  {
    v21 = 201;
LABEL_40:
    v20 = v16;
    goto LABEL_41;
  }
  sub_1800CE624((__int64 *)(a1 + 120));
  v16 = sub_180136B48(v23, a1 + 120);
  v6 = v16;
  if ( v16 < 0 )
  {
    v21 = 203;
    goto LABEL_40;
  }
  sub_1800CE5C0((__int64 *)(a1 + 336), a2);
  v6 = 0;
LABEL_19:
  sub_18010C694(&v22);
LABEL_20:
  sub_180008184(&v23);
LABEL_21:
  sub_180008184(v24);
  return v6;
}
