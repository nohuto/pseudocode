/*
 * XREFs of ??$StreamHelper_Write@H@@YAJHPEAGPEAUIStream@@PEBG2@Z @ 0x180080120
 * Callers:
 *     ?WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800817E4 (-WriteWorkspaces@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<int>(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  char *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  signed __int64 v16; // r8
  __int16 v17; // dx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // edi
  int v21; // [rsp+20h] [rbp-248h]
  unsigned int v22; // [rsp+30h] [rbp-238h] BYREF
  char v23[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v24[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v22 = a1;
  if ( a3 )
  {
    v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64, char *))(*(_QWORD *)a3 + 32LL))(
            a3,
            &v22,
            4LL,
            v23);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v18,
        v21);
      return v19;
    }
    a1 = v22;
  }
  if ( !a2 || !a4 )
    return 0LL;
  v7 = StringCchPrintfW(v24, 256LL, a4, a1);
  v8 = v7;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
  {
    v9 = StringCchCatW(a2, 0xFA00uLL, v24);
    v10 = v9;
    if ( ((v9 + 0x80000000) & 0x80000000) != 0 || v9 == -2147024774 )
    {
      v11 = 64000LL;
      v12 = a2;
      while ( *v12 )
      {
        ++v12;
        if ( !--v11 )
        {
          v20 = -2147024809;
          goto LABEL_19;
        }
      }
      v20 = 0;
      v13 = (char *)&a2[64000 - v11];
      v14 = v11;
      v15 = 2147483646LL;
      v16 = (char *)L"\r\n" - v13;
      while ( v15 )
      {
        v17 = *(_WORD *)&v13[v16];
        if ( !v17 )
          break;
        *(_WORD *)v13 = v17;
        --v15;
        v13 += 2;
        if ( !--v14 )
        {
          v13 -= 2;
          v20 = -2147024774;
          break;
        }
      }
      *(_WORD *)v13 = 0;
      if ( v20 == -2147024774 )
        return 0LL;
LABEL_19:
      if ( v20 >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x32,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v20,
        v21);
      return (unsigned int)v20;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x31,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v9,
        v21);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2F,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v7,
      v21);
    return v8;
  }
}
