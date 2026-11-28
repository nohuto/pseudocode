/*
 * XREFs of sub_1803DD4B4 @ 0x1803DD4B4
 * Callers:
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803D3D44 @ 0x1803D3D44 (sub_1803D3D44.c)
 *     sub_1803D3EB0 @ 0x1803D3EB0 (sub_1803D3EB0.c)
 *     sub_1803D3FF0 @ 0x1803D3FF0 (sub_1803D3FF0.c)
 *     sub_1803D4054 @ 0x1803D4054 (sub_1803D4054.c)
 *     sub_1803D4704 @ 0x1803D4704 (sub_1803D4704.c)
 *     sub_1803D497C @ 0x1803D497C (sub_1803D497C.c)
 *     sub_1803D4AA4 @ 0x1803D4AA4 (sub_1803D4AA4.c)
 *     sub_1803D554C @ 0x1803D554C (sub_1803D554C.c)
 *     sub_1803D56AC @ 0x1803D56AC (sub_1803D56AC.c)
 *     sub_1803D5A90 @ 0x1803D5A90 (sub_1803D5A90.c)
 *     sub_1803D5DE8 @ 0x1803D5DE8 (sub_1803D5DE8.c)
 *     sub_1803D6328 @ 0x1803D6328 (sub_1803D6328.c)
 *     sub_1803D68C8 @ 0x1803D68C8 (sub_1803D68C8.c)
 *     sub_1803D6B7C @ 0x1803D6B7C (sub_1803D6B7C.c)
 *     sub_1803D82B4 @ 0x1803D82B4 (sub_1803D82B4.c)
 *     sub_1803DA980 @ 0x1803DA980 (sub_1803DA980.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 *     sub_1803DC37C @ 0x1803DC37C (sub_1803DC37C.c)
 *     sub_1803DC550 @ 0x1803DC550 (sub_1803DC550.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall sub_1803DD4B4(__int64 a1, __int64 a2, int a3, HWND a4, __int64 a5, IUnknown *a6, _QWORD *a7)
{
  HWND v7; // r15
  __int64 v8; // r12
  __int64 v9; // r13
  void *v10; // rax
  __int64 v11; // rbx
  int v12; // ebx
  int v13; // edx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // r9d
  int v18; // edx
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  int v24; // edx
  int v25; // eax
  char v26; // r15
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  int v30; // eax
  IUnknown **v31; // rbx
  HWND v32; // r15
  void *v33; // rdi
  HWND PropW; // rax
  HWND Ancestor; // r15
  LPVOID v36; // rax
  __int64 v37; // rcx
  void *v38; // rdi
  int v39; // r9d
  int v40; // edx
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // rbx
  LPVOID v45; // rax
  __int64 v46; // rcx
  LPVOID v48; // rax
  __int64 v49; // rcx
  char v50[8]; // [rsp+20h] [rbp-288h] BYREF
  __int64 v51; // [rsp+28h] [rbp-280h] BYREF
  __int64 v52; // [rsp+30h] [rbp-278h] BYREF
  __int64 v53; // [rsp+38h] [rbp-270h] BYREF
  char v54[8]; // [rsp+40h] [rbp-268h] BYREF
  __int128 v55; // [rsp+48h] [rbp-260h] BYREF
  __int64 v56; // [rsp+58h] [rbp-250h] BYREF
  _QWORD v57[2]; // [rsp+60h] [rbp-248h] BYREF
  char v58; // [rsp+70h] [rbp-238h]
  volatile signed __int64 *v59; // [rsp+78h] [rbp-230h] BYREF
  __int64 v60; // [rsp+80h] [rbp-228h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-220h] BYREF
  __int64 v62; // [rsp+90h] [rbp-218h] BYREF
  HWND v63; // [rsp+98h] [rbp-210h] BYREF
  __int128 lpCriticalSection; // [rsp+A0h] [rbp-208h] BYREF
  unsigned int v65; // [rsp+B0h] [rbp-1F8h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-1F0h]
  _QWORD *v67; // [rsp+C0h] [rbp-1E8h]
  HWND v68; // [rsp+C8h] [rbp-1E0h]
  __int64 v69; // [rsp+D0h] [rbp-1D8h]
  __int64 v70; // [rsp+D8h] [rbp-1D0h]
  __int64 v71; // [rsp+E0h] [rbp-1C8h]
  __int64 v72[7]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v73[40]; // [rsp+120h] [rbp-188h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+0h]

  v71 = -2LL;
  v63 = a4;
  v7 = (HWND)a3;
  LODWORD(v62) = a3;
  v8 = a2;
  v9 = a1;
  v69 = a1;
  v70 = a2;
  LODWORD(v60) = a3;
  v68 = a4;
  v66 = a5;
  v67 = a7;
  v52 = *(_QWORD *)(a1 + 168);
  sub_1803D4054(v73, &v52);
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = (__int64)v10;
  *(_QWORD *)&lpCriticalSection = v10;
  if ( v10 )
    sub_1803D554C((__int64)v10);
  else
    v11 = 0LL;
  v55 = 0LL;
  sub_1803D4704(&v55, v11);
  if ( !(_QWORD)v55 )
  {
    v12 = -2147024882;
    v13 = 917;
LABEL_10:
    sub_1800E45D0(
      (int)retaddr,
      v13,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v12);
LABEL_11:
    if ( *((_QWORD *)&v55 + 1) )
      sub_18011F294(*((volatile signed __int32 **)&v55 + 1));
    goto LABEL_82;
  }
  *(_QWORD *)(v55 + 40) = v7;
  v14 = sub_1803DC37C(v7, (_DWORD *)(v55 + 92));
  if ( v14 < 0 )
    sub_180145174(
      (int)retaddr,
      919,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v14);
  v15 = sub_1803D68C8(*(_QWORD *)(v55 + 64) + 8LL, a6, (__int64 *)(v55 + 32));
  v12 = v15;
  if ( v15 < 0 )
  {
    sub_1800E45D0((int)retaddr, 4780, (int)"internal\\sdk\\inc\\wil\\result.h", v15);
    v13 = 920;
    goto LABEL_10;
  }
  v52 = 0LL;
  sub_1800C6098(v9 + 224, (__int64)&lpCriticalSection);
  try
  {
    sub_1803D5DE8(&v52, (__int64 *)(v9 + 336));
    sub_1803D497C((__int64 **)(v9 + 272), (__int64)v57, (_QWORD *)(v55 + 32), (__int64 *)&v55);
  }
  catch ( ... )
  {
    v48 = sub_1800CB590();
    if ( sub_1800C8618((__int64)v48) )
    {
      sub_1800CB590();
      sub_1803DAA18(v49, (const WCHAR *)L"Unexpected exception when adding the view info to the list");
    }
    v9 = v69;
    v8 = v70;
    LODWORD(v62) = v60;
    v63 = v68;
  }
  if ( (_QWORD)lpCriticalSection )
    LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  *(_QWORD *)&lpCriticalSection = &v55;
  *((_QWORD *)&lpCriticalSection + 1) = v9;
  sub_18004AF84((__int64)v57, &lpCriticalSection);
  v51 = 0LL;
  v16 = v52;
  if ( !v52 )
  {
    v12 = -2144927145;
    v17 = -2144927145;
    v18 = 948;
LABEL_18:
    sub_1800E45D0(
      (int)retaddr,
      v18,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v17);
LABEL_19:
    sub_180008184(&v51);
    if ( v58 )
    {
      v58 = 0;
      sub_1803D6328(v57);
    }
    sub_1800CE624(&v52);
    goto LABEL_11;
  }
  sub_180008184(&v51);
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v51);
  v12 = v19;
  if ( v19 < 0 )
  {
    v17 = v19;
    v18 = 949;
    goto LABEL_18;
  }
  sub_180006C98((__int64 *)(v55 + 8), &v51);
  v53 = 0LL;
  v20 = v51;
  sub_1800CA7D0(&v53);
  v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v53);
  v12 = v21;
  if ( v21 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      953,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v21);
LABEL_26:
    sub_1800CA7D0(&v53);
    goto LABEL_19;
  }
  v56 = 0LL;
  v22 = v53;
  sub_180008184(&v56);
  v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 136LL))(v22, &v56);
  v12 = v23;
  if ( v23 < 0 )
  {
    v24 = 956;
LABEL_29:
    sub_1800E45D0(
      (int)retaddr,
      v24,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v23);
LABEL_30:
    sub_180008184(&v56);
    goto LABEL_26;
  }
  v25 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v56 + 88LL))(v56, 255LL, 4LL);
  if ( v25 < 0 )
    sub_180145174(
      (int)retaddr,
      958,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v25);
  v26 = 1;
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v53 + 104LL))(v53, 7LL, 1LL);
  v12 = v23;
  if ( v23 < 0 )
  {
    v24 = 959;
    goto LABEL_29;
  }
  v23 = sub_1803DAFF4(v9, v55, v8, 1);
  v12 = v23;
  if ( v23 < 0 )
  {
    v24 = 963;
    goto LABEL_29;
  }
  if ( v63 )
  {
    v27 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v53 + 72LL))(v53, v63);
    if ( v27 < 0 )
      sub_180145174(
        (int)retaddr,
        968,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v27);
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v51 + 120LL))(v51, 1LL);
  if ( v28 < 0 )
    sub_180145174(
      (int)retaddr,
      970,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v28);
  v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v51 + 40LL))(v51, 0LL);
  v12 = v23;
  if ( v23 < 0 )
  {
    v24 = 971;
    goto LABEL_29;
  }
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 120LL))(v8, &v65) >= 0 )
  {
    if ( v65 )
    {
      v23 = sub_1803DC550(v29, v55, v65);
      v12 = v23;
      if ( v23 < 0 )
      {
        v24 = 979;
        goto LABEL_29;
      }
    }
  }
  if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 136LL))(v8, v54) < 0 || !v54[0] )
    v26 = 0;
  *(_BYTE *)(v55 + 81) = v26;
  v60 = 0LL;
  *(_QWORD *)&lpCriticalSection = v9;
  sub_1803D82B4(&v60);
  v30 = sub_1803D3D44(&v60, (__int64 *)&lpCriticalSection, (__int64)&v55);
  v12 = v30;
  if ( v30 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      987,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v30);
LABEL_53:
    sub_1803D82B4(&v60);
    goto LABEL_30;
  }
  ppvOut = 0LL;
  v31 = (IUnknown **)sub_180112850(v9 + 8, &lpCriticalSection);
  sub_180008184((__int64 *)&ppvOut);
  v12 = IUnknown_QueryService(*v31, &stru_1806C5950, &stru_1806A9538, &ppvOut);
  sub_1800B27BC((volatile signed __int32 **)&lpCriticalSection);
  if ( v12 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      996,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v12);
LABEL_56:
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_53;
  }
  v32 = (HWND)(int)v62;
  v59 = 0LL;
  v33 = ppvOut;
  sub_18010C694(&v59);
  if ( (*(int (__fastcall **)(void *, _QWORD, volatile signed __int64 **))(*(_QWORD *)v33 + 48LL))(
         v33,
         (unsigned int)v62,
         &v59) >= 0 )
    goto LABEL_72;
  PropW = (HWND)GetPropW(v32, L"CrossProcessParentHWND");
  if ( PropW )
  {
    Ancestor = GetAncestor(PropW, 2u);
    v63 = Ancestor;
  }
  else
  {
    Ancestor = GetAncestor(v32, 2u);
    v63 = Ancestor;
    if ( Ancestor )
    {
      v36 = sub_1800CB590();
      if ( sub_1800C8618((__int64)v36) )
      {
        sub_1800CB590();
        sub_1803DAA18(v37, (const WCHAR *)L"Try QueryObjectForWindow using its parent window");
      }
      v38 = ppvOut;
      sub_18010C694(&v59);
      (*(void (__fastcall **)(void *, _QWORD, volatile signed __int64 **))(*(_QWORD *)v38 + 48LL))(
        v38,
        (unsigned int)Ancestor,
        &v59);
    }
  }
  if ( !v59 )
  {
    v50[0] = 0;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 152LL))(v8, v50);
    if ( !v50[0] && !(unsigned int)USER32_2574(Ancestor) )
    {
      v12 = -2147024809;
      v39 = -2147024809;
      v40 = 1038;
LABEL_68:
      sub_1800E45D0(
        (int)retaddr,
        v40,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v39);
LABEL_69:
      sub_18010C694(&v59);
      goto LABEL_56;
    }
    sub_18010C694(&v59);
    v41 = sub_1803D3EB0((__int64 *)&v59, &v63);
    if ( v41 < 0 )
      sub_180145174(
        (int)retaddr,
        1033,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v41);
LABEL_72:
    if ( !v59 )
      goto LABEL_75;
  }
  v42 = sub_1803D6B7C(v60);
  v12 = v42;
  if ( v42 < 0 )
  {
    v39 = v42;
    v40 = 1046;
    goto LABEL_68;
  }
LABEL_75:
  v62 = v9;
  sub_180101BCC(&v62);
  sub_1803D4AA4(v72, &v62, (__int64)&v55, v66);
  v12 = sub_1803D3FF0();
  sub_1803D56AC(v72);
  if ( v12 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      1064,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v12);
    sub_180101BA8(&v62);
    goto LABEL_69;
  }
  sub_1800A3830((__int64)v73, 0);
  v58 = 0;
  v43 = v55;
  *v67 = *(_QWORD *)(v55 + 32);
  v44 = *(_QWORD *)(v43 + 32);
  v45 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v45) )
  {
    sub_1800CB590();
    sub_1803DA980(v46, (const WCHAR *)L"Experience created", v44);
  }
  sub_180101BA8(&v62);
  sub_18010C694(&v59);
  sub_180008184((__int64 *)&ppvOut);
  sub_1803D82B4(&v60);
  sub_180008184(&v56);
  sub_1800CA7D0(&v53);
  sub_180008184(&v51);
  sub_1800CE624(&v52);
  if ( *((_QWORD *)&v55 + 1) )
    sub_18011F294(*((volatile signed __int32 **)&v55 + 1));
  v12 = 0;
LABEL_82:
  sub_1803D5A90(v73);
  return (unsigned int)v12;
}
