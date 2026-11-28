/*
 * XREFs of ?WriteVersionInfo@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180081640
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::WriteVersionInfo(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // edi
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // r8
  unsigned __int16 v13; // dx
  int v14; // eax
  int ShouldSerialize; // eax
  unsigned int v16; // esi
  __int64 v17; // rax
  unsigned __int16 *v18; // rcx
  int v19; // ecx
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  char *v24; // r10
  unsigned __int16 v25; // dx
  int v26; // edi
  int v27; // ecx
  __int64 v28; // rdx
  unsigned __int16 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  char *v32; // r10
  unsigned __int16 v33; // dx
  int v34; // esi
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // [rsp+20h] [rbp-268h]
  int v38; // [rsp+20h] [rbp-268h]
  bool v39; // [rsp+30h] [rbp-258h] BYREF
  int v40; // [rsp+38h] [rbp-250h] BYREF
  char v41[16]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 v42[256]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( !a2 )
  {
    ShouldSerialize = DesktopData::ShouldSerialize(this, &v39);
    v16 = ShouldSerialize;
    if ( ShouldSerialize < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x288,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)ShouldSerialize,
        v37);
      return v16;
    }
    if ( a3 )
    {
      v17 = 64000LL;
      v18 = a3;
      if ( v39 )
      {
        do
        {
          if ( !*v18 )
            break;
          ++v18;
          --v17;
        }
        while ( v17 );
        v19 = -2147024809;
        if ( v17 )
        {
          v19 = 0;
          v20 = 64000 - v17;
        }
        else
        {
          v20 = 0LL;
        }
        if ( v19 >= 0 )
        {
          v21 = &a3[v20];
          v19 = 0;
          v22 = 64000 - v20;
          if ( v20 == 64000 )
            goto LABEL_42;
          v23 = 2147483646LL;
          v24 = (char *)((char *)L"    Should Serialize: Yes\r\n" - (char *)v21);
          while ( v23 )
          {
            v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v21 = v25;
            --v23;
            ++v21;
            if ( !--v22 )
              goto LABEL_42;
          }
          if ( !v22 )
          {
LABEL_42:
            --v21;
            v19 = -2147024774;
          }
          *v21 = 0;
        }
        v26 = 0;
        if ( v19 != -2147024774 )
          v26 = v19;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x28E,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
            (const char *)(unsigned int)v26,
            v37);
          return (unsigned int)v26;
        }
        v40 = 65538;
        goto LABEL_3;
      }
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v17;
      }
      while ( v17 );
      v27 = -2147024809;
      if ( v17 )
      {
        v27 = 0;
        v28 = 64000 - v17;
      }
      else
      {
        v28 = 0LL;
      }
      if ( v27 >= 0 )
      {
        v29 = &a3[v28];
        v27 = 0;
        v30 = 64000 - v28;
        if ( v28 == 64000 )
          goto LABEL_62;
        v31 = 2147483646LL;
        v32 = (char *)((char *)L"    Should Serialize: No\r\n" - (char *)v29);
        while ( v31 )
        {
          v33 = *(unsigned __int16 *)((char *)v29 + (_QWORD)v32);
          if ( !v33 )
            break;
          *v29 = v33;
          --v31;
          ++v29;
          if ( !--v30 )
            goto LABEL_62;
        }
        if ( !v30 )
        {
LABEL_62:
          --v29;
          v27 = -2147024774;
        }
        *v29 = 0;
      }
      v34 = 0;
      if ( v27 != -2147024774 )
        v34 = v27;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x293,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v34,
          v37);
        return (unsigned int)v34;
      }
    }
  }
  v40 = 65538;
  if ( !a2
    || (v14 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, char *))a2->lpVtbl->Write)(a2, &v40, 4LL, v41),
        v6 = v14,
        v14 >= 0) )
  {
LABEL_3:
    if ( !a3 )
      return 0LL;
    v6 = StringCchPrintfW(v42, 256LL, L"    Version: %08X");
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024774 )
    {
      v6 = StringCchCatW(a3, 64000LL, (char *)v42);
      if ( ((v6 + 0x80000000) & 0x80000000) != 0 || v6 == -2147024774 )
      {
        v7 = 64000LL;
        v8 = a3;
        while ( *v8 )
        {
          ++v8;
          if ( !--v7 )
          {
            v6 = -2147024809;
            goto LABEL_19;
          }
        }
        v6 = 0;
        v9 = &a3[64000 - v7];
        v10 = v7;
        v11 = 2147483646LL;
        v12 = (char *)((char *)L"\r\n" - (char *)v9);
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
          return 0LL;
LABEL_19:
        if ( v6 >= 0 )
          return 0LL;
        v36 = 50LL;
      }
      else
      {
        v36 = 49LL;
      }
    }
    else
    {
      v36 = 47LL;
    }
    v35 = (unsigned int)v6;
    goto LABEL_70;
  }
  v35 = (unsigned int)v14;
  v36 = 17LL;
LABEL_70:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v36,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v35,
    v37);
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x297,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v6,
    v38);
  return (unsigned int)v6;
}
