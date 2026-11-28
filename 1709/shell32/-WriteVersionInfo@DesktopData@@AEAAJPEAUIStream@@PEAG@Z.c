/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C2490
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C2F40 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C359C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char *v12; // r9
  unsigned __int16 v13; // cx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  char *v19; // r8
  unsigned __int16 v20; // dx
  int v21; // eax
  int ShouldSerialize; // eax
  unsigned int v23; // edi
  __int64 v24; // rax
  unsigned __int16 *v25; // rcx
  int v26; // r8d
  __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r9
  char *v31; // r10
  unsigned __int16 v32; // cx
  int v33; // ebx
  int v34; // r8d
  __int64 v35; // rdx
  unsigned __int16 *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r9
  char *v39; // r10
  unsigned __int16 v40; // dx
  int v41; // edi
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  bool v44; // [rsp+30h] [rbp-258h] BYREF
  int v45; // [rsp+38h] [rbp-250h] BYREF
  char v46[16]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v47[256]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    ShouldSerialize = DesktopData::ShouldSerialize(this, &v44);
    v23 = ShouldSerialize;
    if ( ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x359,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize);
      return v23;
    }
    if ( a3 )
    {
      v24 = 64000LL;
      v25 = a3;
      if ( v44 )
      {
        do
        {
          if ( !*v25 )
            break;
          ++v25;
          --v24;
        }
        while ( v24 );
        v26 = -2147024809;
        if ( v24 )
        {
          v26 = 0;
          v27 = 64000 - v24;
        }
        else
        {
          v27 = 0LL;
        }
        if ( v24 )
        {
          v28 = &a3[v27];
          v26 = 0;
          v29 = 64000 - v27;
          if ( v27 == 64000 )
            goto LABEL_50;
          v30 = 2147483646LL;
          v31 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v28);
          while ( v30 )
          {
            v32 = *(unsigned __int16 *)((char *)v28 + (_QWORD)v31);
            if ( !v32 )
              break;
            *v28 = v32;
            --v30;
            ++v28;
            if ( !--v29 )
              goto LABEL_50;
          }
          if ( !v29 )
          {
LABEL_50:
            --v28;
            v26 = -2147024774;
          }
          *v28 = 0;
        }
        v33 = 0;
        if ( v26 != -2147024774 )
          v33 = v26;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x35F,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v33);
          return (unsigned int)v33;
        }
        v45 = 65538;
        goto LABEL_3;
      }
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v24;
      }
      while ( v24 );
      v34 = -2147024809;
      if ( v24 )
      {
        v34 = 0;
        v35 = 64000 - v24;
      }
      else
      {
        v35 = 0LL;
      }
      if ( v24 )
      {
        v36 = &a3[v35];
        v34 = 0;
        v37 = 64000 - v35;
        if ( v35 == 64000 )
          goto LABEL_70;
        v38 = 2147483646LL;
        v39 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v36);
        while ( v38 )
        {
          v40 = *(unsigned __int16 *)((char *)v36 + (_QWORD)v39);
          if ( !v40 )
            break;
          *v36 = v40;
          --v38;
          ++v36;
          if ( !--v37 )
            goto LABEL_70;
        }
        if ( !v37 )
        {
LABEL_70:
          --v36;
          v34 = -2147024774;
        }
        *v36 = 0;
      }
      v41 = 0;
      if ( v34 != -2147024774 )
        v41 = v34;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x364,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v41);
        return (unsigned int)v41;
      }
    }
  }
  v45 = 65538;
  if ( !a2
    || (v21 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v45, 4LL, v46),
        v6 = v21,
        v21 >= 0) )
  {
LABEL_3:
    if ( !a3 )
      return 0LL;
    v6 = StringCchPrintfW(v47, 256LL, L"    Version: %08X");
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
    {
      v7 = 64000LL;
      v8 = a3;
      while ( *v8 )
      {
        ++v8;
        if ( !--v7 )
        {
          v6 = -2147024809;
          goto LABEL_16;
        }
      }
      v6 = 0;
      v9 = &a3[64000 - v7];
      v10 = v7;
      v11 = 2147483646LL;
      v12 = (char *)((char *)v47 - (char *)v9);
      while ( v11 )
      {
        v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        if ( !--v10 )
        {
          --v9;
          v6 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v6 == -2147024774 )
        goto LABEL_17;
LABEL_16:
      if ( v6 < 0 )
      {
        v43 = 49LL;
        goto LABEL_78;
      }
LABEL_17:
      v14 = 64000LL;
      v15 = a3;
      while ( *v15 )
      {
        ++v15;
        if ( !--v14 )
        {
          v6 = -2147024809;
          goto LABEL_29;
        }
      }
      v6 = 0;
      v16 = &a3[64000 - v14];
      v17 = v14;
      v18 = 2147483646LL;
      v19 = (char *)((char *)L"\r\n" - (char *)v16);
      while ( v18 )
      {
        v20 = *(_WORD *)&v19[(_QWORD)v16];
        if ( !v20 )
          break;
        *v16 = v20;
        --v18;
        ++v16;
        if ( !--v17 )
        {
          --v16;
          v6 = -2147024774;
          break;
        }
      }
      *v16 = 0;
      if ( v6 == -2147024774 )
        return 0LL;
LABEL_29:
      if ( v6 >= 0 )
        return 0LL;
      v43 = 50LL;
    }
    else
    {
      v43 = 47LL;
    }
LABEL_78:
    v42 = (unsigned int)v6;
    goto LABEL_79;
  }
  v42 = (unsigned int)v21;
  v43 = 17LL;
LABEL_79:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v43,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v42);
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x368,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
