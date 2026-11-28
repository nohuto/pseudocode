/*
 * XREFs of ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800B76A0
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180083940 (-Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINT>(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  char *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  signed __int64 v17; // r8
  __int16 v18; // dx
  unsigned int v20; // eax
  unsigned int v21; // ebx
  int v22; // edi
  __int64 v23; // [rsp+30h] [rbp-238h] BYREF
  char v24[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v25[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v23 = a1;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v23, 8LL, v24);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v6);
      return v7;
    }
    a1 = v23;
  }
  if ( !a2 )
    return 0LL;
  if ( a5 )
  {
    v8 = StringCchPrintfW(v25, 256LL, L"      Key: %s", a5);
    v9 = v8;
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v8);
      return v9;
    }
  }
  else
  {
    v20 = StringCchPrintfW(v25, 256LL, L"      Key: %s", a1);
    v21 = v20;
    if ( (int)(v20 + 0x80000000) >= 0 && v20 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v20);
      return v21;
    }
  }
  v10 = StringCchCatW(a2, 64000LL, (char *)v25);
  v11 = v10;
  if ( ((v10 + 0x80000000) & 0x80000000) != 0 || v10 == -2147024774 )
  {
    v12 = 64000LL;
    v13 = a2;
    while ( *v13 )
    {
      ++v13;
      if ( !--v12 )
      {
        v22 = -2147024809;
        goto LABEL_18;
      }
    }
    v22 = 0;
    v14 = (char *)&a2[64000 - v12];
    v15 = v12;
    v16 = 2147483646LL;
    v17 = (char *)L"\r\n" - v14;
    while ( v16 )
    {
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      --v16;
      v14 += 2;
      if ( !--v15 )
      {
        v14 -= 2;
        v22 = -2147024774;
        break;
      }
    }
    *(_WORD *)v14 = 0;
    if ( v22 == -2147024774 )
      return 0LL;
LABEL_18:
    if ( v22 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v22);
    return (unsigned int)v22;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v10);
    return v11;
  }
}
