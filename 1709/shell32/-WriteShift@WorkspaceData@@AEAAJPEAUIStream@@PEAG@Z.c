/*
 * XREFs of ?WriteShift@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C3F20
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4600 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteShift(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v7; // ebx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  int v10; // ebx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  char *v16; // r9
  unsigned __int16 v17; // cx
  __int64 v18; // rcx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rax
  __int64 v21; // r8
  char *v22; // r9
  unsigned __int16 v23; // dx
  __int64 v24; // rcx
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rax
  __int64 v27; // r8
  char *v28; // r9
  unsigned __int16 v29; // dx
  unsigned __int16 *v30; // rax
  __int64 v31; // rbp
  __int64 v32; // rcx
  char *v33; // r15
  unsigned __int16 v34; // dx
  int v35; // eax
  int v36; // eax
  unsigned __int64 v37; // r9
  __int64 v38; // rdx
  unsigned __int64 v39; // r9
  __int64 v40; // rdx
  int v41; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v42[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v43[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v41 = *((_DWORD *)this + 18);
  if ( a2
    && (v35 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v41, 4LL, v42),
        v7 = v35,
        v35 < 0) )
  {
    v37 = (unsigned int)v35;
    v38 = 17LL;
  }
  else
  {
    if ( !a3 )
      goto LABEL_3;
    v7 = StringCchPrintfW(v43, 256LL, L"      Link Shift X: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
    {
      v8 = 64000LL;
      v9 = a3;
      while ( *v9 )
      {
        ++v9;
        if ( !--v8 )
        {
          v7 = -2147024809;
          goto LABEL_22;
        }
      }
      v7 = 0;
      v13 = &a3[64000 - v8];
      v14 = v8;
      v15 = 2147483646LL;
      v16 = (char *)((char *)v43 - (char *)v13);
      while ( v15 )
      {
        v17 = *(_WORD *)&v16[(_QWORD)v13];
        if ( !v17 )
          break;
        *v13 = v17;
        --v15;
        ++v13;
        if ( !--v14 )
        {
          --v13;
          v7 = -2147024774;
          break;
        }
      }
      *v13 = 0;
      if ( v7 == -2147024774 )
        goto LABEL_23;
LABEL_22:
      if ( v7 < 0 )
      {
        v38 = 49LL;
        goto LABEL_64;
      }
LABEL_23:
      v18 = 64000LL;
      v19 = a3;
      while ( *v19 )
      {
        ++v19;
        if ( !--v18 )
        {
          v7 = -2147024809;
          goto LABEL_51;
        }
      }
      v7 = 0;
      v26 = &a3[64000 - v18];
      v27 = 2147483646LL;
      v28 = (char *)((char *)L"\r\n" - (char *)v26);
      while ( v27 )
      {
        v29 = *(_WORD *)&v28[(_QWORD)v26];
        if ( !v29 )
          break;
        *v26 = v29;
        --v27;
        ++v26;
        if ( !--v18 )
        {
          --v26;
          v7 = -2147024774;
          break;
        }
      }
      *v26 = 0;
      if ( v7 == -2147024774 )
        goto LABEL_3;
LABEL_51:
      if ( v7 >= 0 )
        goto LABEL_3;
      v38 = 50LL;
    }
    else
    {
      v38 = 47LL;
    }
LABEL_64:
    v37 = (unsigned int)v7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v38,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v37);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x4D,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
LABEL_3:
  v41 = *((_DWORD *)this + 19);
  if ( a2
    && (v36 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v41, 4LL, v42),
        v10 = v36,
        v36 < 0) )
  {
    v39 = (unsigned int)v36;
    v40 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v10 = StringCchPrintfW(v43, 256LL, L"      Link Shift Y: %d");
    if ( ((v10 + 0x80000000) & 0x80000000) != 0 || v10 == -2147024774 )
    {
      v11 = 64000LL;
      v12 = a3;
      while ( *v12 )
      {
        ++v12;
        if ( !--v11 )
        {
          v10 = -2147024809;
          goto LABEL_33;
        }
      }
      v10 = 0;
      v20 = &a3[64000 - v11];
      v21 = 2147483646LL;
      v22 = (char *)((char *)v43 - (char *)v20);
      while ( v21 )
      {
        v23 = *(_WORD *)&v22[(_QWORD)v20];
        if ( !v23 )
          break;
        *v20 = v23;
        --v21;
        ++v20;
        if ( !--v11 )
        {
          --v20;
          v10 = -2147024774;
          break;
        }
      }
      *v20 = 0;
      if ( v10 == -2147024774 )
        goto LABEL_34;
LABEL_33:
      if ( v10 < 0 )
      {
        v40 = 49LL;
        goto LABEL_69;
      }
LABEL_34:
      v24 = 64000LL;
      v25 = a3;
      while ( *v25 )
      {
        ++v25;
        if ( !--v24 )
        {
          v10 = -2147024809;
          goto LABEL_56;
        }
      }
      v10 = 0;
      v30 = &a3[64000 - v24];
      v31 = v24;
      v32 = 2147483646LL;
      v33 = (char *)((char *)L"\r\n" - (char *)v30);
      while ( v32 )
      {
        v34 = *(_WORD *)&v33[(_QWORD)v30];
        if ( !v34 )
          break;
        *v30 = v34;
        --v32;
        ++v30;
        if ( !--v31 )
        {
          --v30;
          v10 = -2147024774;
          break;
        }
      }
      *v30 = 0;
      if ( v10 == -2147024774 )
        return 0LL;
LABEL_56:
      if ( v10 >= 0 )
        return 0LL;
      v40 = 50LL;
    }
    else
    {
      v40 = 47LL;
    }
LABEL_69:
    v39 = (unsigned int)v10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v40,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v39);
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x4E,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
