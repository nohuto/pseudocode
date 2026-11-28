/*
 * XREFs of ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180080E30
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180080580 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180081E60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180082418 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteDesktops(DesktopDictionary *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rbp
  struct DesktopData *v5; // rbx
  unsigned __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // esi
  DesktopData *v11; // rcx
  int v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int v15; // ebx
  int Desktop; // eax
  unsigned int v17; // ebx
  DesktopData *v18; // rbx
  int ShouldSerialize; // eax
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(DesktopData *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v25; // rcx
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rdx
  char *v30; // r8
  unsigned __int16 v31; // cx
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // [rsp+20h] [rbp-278h]
  bool v35; // [rsp+30h] [rbp-268h] BYREF
  struct DesktopData *v36; // [rsp+38h] [rbp-260h] BYREF
  _BYTE v37[16]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v38[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = 0LL;
  v5 = 0LL;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
LABEL_7:
    v36 = v5;
    if ( a2 )
    {
      v14 = ((__int64 (__fastcall *)(struct IStream *, struct DesktopData **, __int64, _BYTE *))a2->lpVtbl->Write)(
              a2,
              &v36,
              8LL,
              v37);
      v15 = v14;
      if ( v14 < 0 )
      {
        v32 = (unsigned int)v14;
        v33 = 17LL;
        goto LABEL_43;
      }
      v5 = v36;
    }
    if ( !a3 )
    {
LABEL_11:
      if ( !*((_QWORD *)this + 8) )
        return 0LL;
      while ( 1 )
      {
        Desktop = DesktopDictionary::GetDesktop(this, v3, &v36);
        v17 = Desktop;
        if ( Desktop < 0 )
          break;
        v18 = v36;
        ShouldSerialize = DesktopData::ShouldSerialize(v36, &v35);
        v20 = ShouldSerialize;
        if ( ShouldSerialize < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x9F,
            (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)ShouldSerialize,
            v34);
          return v20;
        }
        if ( !a2 || v35 )
        {
          v21 = **(__int64 (__fastcall ***)(DesktopData *__hidden, struct IStream *, unsigned __int16 *))v18;
          v22 = v21 == DesktopData::Serialize ? DesktopData::Serialize(v18, a2, a3) : v21(v18, a2, a3);
          v23 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xA4,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)v22,
              v34);
            return v23;
          }
        }
        if ( ++v3 >= *((_QWORD *)this + 8) )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x9D,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop,
        v34);
      return v17;
    }
    v15 = StringCchPrintfW(v38, 256LL, L"  Serializable Desktop Count: %d", v5);
    if ( (int)(v15 + 0x80000000) < 0 || v15 == -2147024774 )
    {
      v15 = StringCchCatW(a3, 64000LL, (char *)v38);
      if ( ((v15 + 0x80000000) & 0x80000000) != 0 || v15 == -2147024774 )
      {
        v25 = 64000LL;
        v26 = a3;
        while ( *v26 )
        {
          ++v26;
          if ( !--v25 )
          {
            v15 = -2147024809;
            goto LABEL_33;
          }
        }
        v15 = 0;
        v27 = &a3[64000 - v25];
        v28 = v25;
        v29 = 2147483646LL;
        v30 = (char *)((char *)L"\r\n" - (char *)v27);
        while ( v29 )
        {
          v31 = *(unsigned __int16 *)((char *)v27 + (_QWORD)v30);
          if ( !v31 )
            break;
          *v27 = v31;
          --v29;
          ++v27;
          if ( !--v28 )
          {
            --v27;
            v15 = -2147024774;
            break;
          }
        }
        *v27 = 0;
        if ( v15 == -2147024774 )
          goto LABEL_11;
LABEL_33:
        if ( v15 >= 0 )
          goto LABEL_11;
        v33 = 50LL;
      }
      else
      {
        v33 = 49LL;
      }
    }
    else
    {
      v33 = 47LL;
    }
    v32 = (unsigned int)v15;
LABEL_43:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v33,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v32,
      v34);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x99,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v15,
        v34);
      return (unsigned int)v15;
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v9 = DesktopDictionary::GetDesktop(this, v8, &v36);
    v10 = v9;
    if ( v9 < 0 )
      break;
    v11 = v36;
    *((_QWORD *)v36 + 2) = this;
    v12 = DesktopData::ShouldSerialize(v11, &v35);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x93,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)v12,
        v34);
      return v13;
    }
    if ( v35 )
      v5 = (struct DesktopData *)((char *)v5 + 1);
    if ( ++v8 >= *((_QWORD *)this + 8) )
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x8E,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v9,
    v34);
  return v10;
}
