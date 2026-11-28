/*
 * XREFs of ?WriteVersionInfo@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C15E0
 * Callers:
 *     ?Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C1D80 (-Serialize@DesktopDictionary@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::WriteVersionInfo(
        DesktopDictionary *this,
        struct IStream *a2,
        unsigned __int16 *a3)
{
  int v5; // ebx
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  char *v11; // r9
  unsigned __int16 v12; // cx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rax
  __int64 v16; // r11
  __int64 v17; // rcx
  char *v18; // r8
  unsigned __int16 v19; // dx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v24[8]; // [rsp+38h] [rbp-220h] BYREF
  unsigned __int16 v25[256]; // [rsp+40h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v23 = 65539;
  if ( a2
    && (v20 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, _BYTE *))a2->lpVtbl->Write)(a2, &v23, 4LL, v24),
        v5 = v20,
        v20 < 0) )
  {
    v21 = (unsigned int)v20;
    v22 = 17LL;
  }
  else
  {
    if ( !a3 )
      return 0LL;
    v5 = StringCchPrintfW(v25, 256LL, L"  Version: %08X");
    if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
    {
      v6 = a3;
      v7 = 64000LL;
      while ( *v6 )
      {
        ++v6;
        if ( !--v7 )
        {
          v5 = -2147024809;
          goto LABEL_15;
        }
      }
      v5 = 0;
      v8 = &a3[64000 - v7];
      v9 = v7;
      v10 = 2147483646LL;
      v11 = (char *)((char *)v25 - (char *)v8);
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
        goto LABEL_16;
LABEL_15:
      if ( v5 < 0 )
      {
        v22 = 49LL;
        goto LABEL_34;
      }
LABEL_16:
      v13 = 64000LL;
      v14 = a3;
      while ( *v14 )
      {
        ++v14;
        if ( !--v13 )
        {
          v5 = -2147024809;
          goto LABEL_28;
        }
      }
      v5 = 0;
      v15 = &a3[64000 - v13];
      v16 = v13;
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"\r\n" - (char *)v15);
      while ( v17 )
      {
        v19 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v15 = v19;
        --v17;
        ++v15;
        if ( !--v16 )
        {
          --v15;
          v5 = -2147024774;
          break;
        }
      }
      *v15 = 0;
      if ( v5 == -2147024774 )
        return 0LL;
LABEL_28:
      if ( v5 >= 0 )
        return 0LL;
      v22 = 50LL;
    }
    else
    {
      v22 = 47LL;
    }
LABEL_34:
    v21 = (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v22,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v21);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x66,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
