/*
 * XREFs of sub_1800A71F0 @ 0x1800A71F0
 * Callers:
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ @ 0x180039AA4 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ.c)
 *     sub_180039AC4 @ 0x180039AC4 (sub_180039AC4.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DD91C @ 0x1801DD91C (sub_1801DD91C.c)
 *     sub_18022C430 @ 0x18022C430 (sub_18022C430.c)
 *     sub_18028CF38 @ 0x18028CF38 (sub_18028CF38.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800A71F0(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        char a6,
        char a7,
        __int64 a8)
{
  int v11; // r15d
  int v12; // r12d
  HRGN v13; // rdi
  HRGN v14; // r15
  HRGN v15; // rax
  HRGN v16; // rbx
  char v17; // r15
  int (__fastcall ***v18)(_QWORD, void *, HRGN *); // r14
  HWND v19; // rbx
  unsigned int v20; // ebx
  HRGN v22; // rsi
  HRGN v23; // rsi
  HRGN v24; // rax
  HRGN RectRgn; // rax
  int v26; // eax
  __int64 v27; // r9
  DWORD v28; // ebx
  __int64 v29; // rdx
  DWORD LastError; // ebx
  __int64 v31; // rdx
  LANGID ThreadUILanguage; // ax
  int v33; // eax
  _DWORD *v34; // r14
  int v35; // ebx
  LANGID v36; // ax
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // eax
  void *v40[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v41; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  int v43; // [rsp+90h] [rbp+40h] BYREF
  __int64 v44; // [rsp+98h] [rbp+48h]
  HRGN v45; // [rsp+A0h] [rbp+50h] BYREF

  v44 = a2;
  v40[1] = (void *)-2LL;
  v11 = a3[2] - *a3;
  v12 = a3[3] - a3[1];
  v13 = 0LL;
  v40[0] = 0LL;
  LOBYTE(v43) = 1;
  if ( *(_DWORD *)(a1 + 692) == 4 )
  {
    RectRgn = CreateRectRgn(0, 0, v11, v12);
    sub_180039AC4(v40, RectRgn);
    v13 = (HRGN)v40[0];
    if ( !v40[0] )
    {
      v29 = 1575LL;
      goto LABEL_48;
    }
    v41 = *(_OWORD *)a3;
    v26 = sub_18028CF38(a1, v40[0], &v41, a8);
    v20 = v26;
    if ( v26 < 0 )
    {
      v27 = (unsigned int)v26;
      v29 = 1579LL;
LABEL_50:
      sub_1800E45D0(retaddr, v29, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v27);
      goto LABEL_18;
    }
  }
  if ( a6 )
  {
    if ( !a7 )
    {
      if ( *(_DWORD *)(a1 + 692) == 4 )
        goto LABEL_8;
      v14 = CreateRectRgn(0, 0, v11, v12);
      if ( v13 )
      {
        LastError = GetLastError();
        DeleteObject(v13);
        SetLastError(LastError);
      }
      v13 = v14;
      v40[0] = v14;
      if ( v14 )
      {
LABEL_8:
        v15 = CreateRectRgn(*a4 - *a3, a4[1] - a3[1], a4[2] - *a3, a4[3] - a3[1]);
        v16 = v15;
        v45 = v15;
        if ( v15 )
        {
          if ( CombineRgn(v13, v13, v15, 4) )
          {
            DeleteObject(v16);
            if ( *(_DWORD *)(a1 + 384) == 1 && *(_DWORD *)(a1 + 692) != 6 )
            {
              ThreadUILanguage = GetThreadUILanguage();
              v33 = sub_18005CB94(ThreadUILanguage);
              v34 = a5;
              v35 = v33 ? *a5 : a3[2];
              v36 = GetThreadUILanguage();
              v38 = (unsigned int)sub_18005CB94(v36) ? 0LL : (unsigned int)(v34[2] - *a3);
              v39 = sub_1801DD91C(v37, v13, v38, (unsigned int)(a4[1] - a3[1]), v35 - *a3, a4[3] - a3[1]);
              v20 = v39;
              if ( v39 < 0 )
              {
                v27 = (unsigned int)v39;
                v29 = 1617LL;
                goto LABEL_50;
              }
            }
            goto LABEL_11;
          }
          v31 = 1510LL;
        }
        else
        {
          v31 = 1509LL;
        }
        v20 = -2147467259;
        sub_1800E45D0(
          retaddr,
          v31,
          "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          2147500037LL);
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((void **)&v45);
        v29 = 1607LL;
LABEL_49:
        v27 = 2147500037LL;
        goto LABEL_50;
      }
      v29 = 1599LL;
LABEL_48:
      v20 = -2147467259;
      goto LABEL_49;
    }
    v23 = CreateRectRgn(*a5 - *a3, a5[1] - a3[1], a5[2] - *a3, a5[3] - a3[1]);
    if ( v13 )
    {
      v28 = GetLastError();
      DeleteObject(v13);
      SetLastError(v28);
    }
    v13 = v23;
    v40[0] = v23;
    if ( !v23 )
    {
      v29 = 1592LL;
      goto LABEL_48;
    }
LABEL_11:
    v17 = v43;
    goto LABEL_12;
  }
  if ( !a7 )
    goto LABEL_11;
  v24 = CreateRectRgn(0, 0, 0, 0);
  sub_180039AC4(v40, v24);
  v17 = 0;
  v13 = (HRGN)v40[0];
  if ( !v40[0] )
  {
    v29 = 1627LL;
    goto LABEL_48;
  }
LABEL_12:
  v18 = *(int (__fastcall ****)(_QWORD, void *, HRGN *))(v44 + 32);
  v45 = 0LL;
  if ( (**v18)(v18, &unk_1805EF1A8, &v45) < 0
    || (*(int (__fastcall **)(HRGN, int *))(*(_QWORD *)v45 + 48LL))(v45, &v43) < 0 )
  {
    v22 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(HRGN))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v19 = 0LL;
  }
  else
  {
    v19 = (HWND)v43;
    sub_180008184((__int64 *)&v45);
  }
  SetWindowRgn(v19, v13, 1);
  if ( !SetPropW(v19, L"UIA_WindowVisibilityOverridden", v17 == 0 ? HANDLE_FLAG_PROTECT_FROM_CLOSE : 0) )
    sub_18022C430(retaddr, 1634LL, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp");
  v20 = 0;
LABEL_18:
  if ( v13 )
    DeleteObject(v13);
  return v20;
}
