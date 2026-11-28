/*
 * XREFs of ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C27A0
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C2F40 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x1800C22E8 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4600 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteWorkspaces(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 i; // rbx
  int PtrAt; // eax
  unsigned int v10; // edi
  WorkspaceData *v11; // rcx
  __int64 (__fastcall *v12)(WorkspaceData *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  char *v21; // r9
  unsigned __int16 v22; // cx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdi
  int v26; // eax
  int v27; // ebx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned __int16 *v31; // rcx
  int v32; // r8d
  __int64 v33; // rcx
  unsigned __int16 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  char *v37; // r10
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  unsigned __int16 *v40; // rcx
  int v41; // r8d
  __int64 v42; // rcx
  unsigned __int16 *v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r9
  char *v46; // r10
  unsigned __int16 v47; // cx
  int v48; // [rsp+30h] [rbp-258h] BYREF
  WorkspaceData *v49; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v50[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v49 = (WorkspaceData *)*((_QWORD *)this + 6);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, WorkspaceData **, __int64, int *))a2->lpVtbl->Write)(
           a2,
           &v49,
           8LL,
           &v48);
    v7 = v6;
    if ( v6 < 0 )
    {
      v23 = (unsigned int)v6;
      v24 = 17LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v24,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v23);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x38A,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
      goto LABEL_4;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v50, 256LL, L"    Workspace Count: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
    {
      v7 = StringCchCatW(a3, 0xFA00uLL, v50);
      if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
      {
        v16 = 64000LL;
        v17 = a3;
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
          {
            v7 = -2147024809;
            goto LABEL_24;
          }
        }
        v7 = 0;
        v18 = &a3[64000 - v16];
        v19 = v16;
        v20 = 2147483646LL;
        v21 = (char *)((char *)L"\r\n" - (char *)v18);
        while ( v20 )
        {
          v22 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v21);
          if ( !v22 )
            break;
          *v18 = v22;
          --v20;
          ++v18;
          if ( !--v19 )
          {
            --v18;
            v7 = -2147024774;
            break;
          }
        }
        *v18 = 0;
        if ( v7 == -2147024774 )
          goto LABEL_4;
LABEL_24:
        if ( v7 >= 0 )
          goto LABEL_4;
        v24 = 50LL;
      }
      else
      {
        v24 = 49LL;
      }
    }
    else
    {
      v24 = 47LL;
    }
    v23 = (unsigned int)v7;
    goto LABEL_32;
  }
LABEL_4:
  for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, i, &v49);
    v10 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x38E,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)PtrAt);
      return v10;
    }
    v11 = v49;
    *((_QWORD *)v49 + 2) = *((_QWORD *)this + 2);
    v12 = **(__int64 (__fastcall ***)(WorkspaceData *__hidden, struct IStream *, unsigned __int16 *))v11;
    if ( v12 == WorkspaceData::Serialize )
      v13 = WorkspaceData::Serialize(v11, a2, a3);
    else
      v13 = v12(v11, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x392,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
  }
  if ( !DesktopData::IsLinked((DesktopData **)this) )
    return 0LL;
  v25 = 0LL;
  if ( !*((_QWORD *)this + 6) )
    return 0LL;
  while ( 1 )
  {
    v48 = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v25);
    if ( a2 )
    {
      v26 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, WorkspaceData **))a2->lpVtbl->Write)(
              a2,
              &v48,
              4LL,
              &v49);
      v27 = v26;
      if ( v26 < 0 )
      {
        v28 = (unsigned int)v26;
        v29 = 17LL;
        goto LABEL_86;
      }
    }
    if ( a3 )
      break;
LABEL_88:
    if ( (unsigned __int64)++v25 >= *((_QWORD *)this + 6) )
      return 0LL;
  }
  v27 = StringCchPrintfW(v50, 256LL, L"    Source Link Index: %d");
  if ( ((v27 + 0x80000000) & 0x80000000) != 0 || v27 == -2147024774 )
  {
    v30 = 64000LL;
    v31 = a3;
    do
    {
      if ( !*v31 )
        break;
      ++v31;
      --v30;
    }
    while ( v30 );
    v32 = -2147024809;
    if ( v30 )
    {
      v32 = 0;
      v33 = 64000 - v30;
    }
    else
    {
      v33 = 0LL;
    }
    if ( v30 )
    {
      v34 = &a3[v33];
      v32 = 0;
      v35 = 64000 - v33;
      if ( v33 == 64000 )
        goto LABEL_59;
      v36 = 2147483646LL;
      v37 = (char *)((char *)v50 - (char *)v34);
      while ( v36 )
      {
        v38 = *(unsigned __int16 *)((char *)v34 + (_QWORD)v37);
        if ( !v38 )
          break;
        *v34 = v38;
        --v36;
        ++v34;
        if ( !--v35 )
          goto LABEL_59;
      }
      if ( !v35 )
      {
LABEL_59:
        --v34;
        v32 = -2147024774;
      }
      *v34 = 0;
    }
    v27 = 0;
    if ( v32 != -2147024774 )
      v27 = v32;
    if ( v27 >= 0 )
    {
      v39 = 64000LL;
      v40 = a3;
      do
      {
        if ( !*v40 )
          break;
        ++v40;
        --v39;
      }
      while ( v39 );
      v41 = -2147024809;
      if ( v39 )
      {
        v41 = 0;
        v42 = 64000 - v39;
      }
      else
      {
        v42 = 0LL;
      }
      if ( v39 )
      {
        v43 = &a3[v42];
        v41 = 0;
        v44 = 64000 - v42;
        if ( v42 == 64000 )
          goto LABEL_79;
        v45 = 2147483646LL;
        v46 = (char *)((char *)L"\r\n" - (char *)v43);
        while ( v45 )
        {
          v47 = *(unsigned __int16 *)((char *)v43 + (_QWORD)v46);
          if ( !v47 )
            break;
          *v43 = v47;
          --v45;
          ++v43;
          if ( !--v44 )
            goto LABEL_79;
        }
        if ( !v44 )
        {
LABEL_79:
          --v43;
          v41 = -2147024774;
        }
        *v43 = 0;
      }
      v27 = 0;
      if ( v41 != -2147024774 )
        v27 = v41;
      if ( v27 >= 0 )
        goto LABEL_88;
      v29 = 50LL;
    }
    else
    {
      v29 = 49LL;
    }
  }
  else
  {
    v29 = 47LL;
  }
  v28 = (unsigned int)v27;
LABEL_86:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v29,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v28);
  if ( v27 >= 0 )
    goto LABEL_88;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x398,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v27);
  return (unsigned int)v27;
}
