/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800813D0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x180080580 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v5; // edi
  __int64 v6; // rcx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  char *v11; // r8
  unsigned __int16 v12; // dx
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-248h]
  int v17; // [rsp+20h] [rbp-248h]
  int v18; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v20[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v18 = 65539;
  if ( a2
    && (v13 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v18, 4LL, v19),
        v5 = v13,
        v13 < 0) )
  {
    v14 = (unsigned int)v13;
    v15 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v5 = StringCchPrintfW(v20, 256LL, L"  Version: %08X");
    if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
    {
      v5 = StringCchCatW(a3, 64000LL, (char *)v20);
      if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147024774 )
      {
        v6 = 64000LL;
        v7 = a3;
        while ( *v7 )
        {
          ++v7;
          if ( !--v6 )
          {
            v5 = -2147024809;
            goto LABEL_18;
          }
        }
        v5 = 0;
        v8 = &a3[64000 - v6];
        v9 = v6;
        v10 = 2147483646LL;
        v11 = (char *)((char *)L"\r\n" - (char *)v8);
        while ( v10 )
        {
          v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v8 = v12;
          --v10;
          ++v8;
          if ( !--v9 )
          {
            --v8;
            v5 = -2147024774;
            break;
          }
        }
        *v8 = 0;
        if ( v5 == -2147024774 )
          return 0LL;
LABEL_18:
        if ( v5 >= 0 )
          return 0LL;
        v15 = 50LL;
      }
      else
      {
        v15 = 49LL;
      }
    }
    else
    {
      v15 = 47LL;
    }
    v14 = (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v14,
    v16);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x66,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v5,
    v17);
  return (unsigned int)v5;
}
