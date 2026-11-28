/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800B7850
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180083160 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Write<tagPOINTF>(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  __int64 v7; // xmm1_8
  int v8; // eax
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  char *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  signed __int64 v19; // r8
  __int16 v20; // dx
  unsigned int v22; // eax
  unsigned int v23; // ebx
  int v24; // edi
  __int64 v25; // [rsp+30h] [rbp-238h] BYREF
  char v26[8]; // [rsp+38h] [rbp-230h] BYREF
  unsigned __int16 v27[256]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v25 = a1;
  v7 = a1;
  if ( a3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, char *))(*(_QWORD *)a3 + 32LL))(a3, &v25, 8LL, v26);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x11,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
    v7 = v25;
  }
  if ( !a2 || !a4 )
    return 0LL;
  if ( a5 )
  {
    v10 = StringCchPrintfW(v27, 256LL, a4, a5);
    v11 = v10;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x22,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v10);
      return v11;
    }
  }
  else
  {
    v22 = StringCchPrintfW(v27, 256LL, a4, v7);
    v23 = v22;
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2147024774 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v22);
      return v23;
    }
  }
  v12 = StringCchCatW(a2, 64000LL, (char *)v27);
  v13 = v12;
  if ( ((v12 + 0x80000000) & 0x80000000) != 0 || v12 == -2147024774 )
  {
    v14 = 64000LL;
    v15 = a2;
    while ( *v15 )
    {
      ++v15;
      if ( !--v14 )
      {
        v24 = -2147024809;
        goto LABEL_19;
      }
    }
    v24 = 0;
    v16 = (char *)&a2[64000 - v14];
    v17 = v14;
    v18 = 2147483646LL;
    v19 = (char *)L"\r\n" - v16;
    while ( v18 )
    {
      v20 = *(_WORD *)&v16[v19];
      if ( !v20 )
        break;
      *(_WORD *)v16 = v20;
      --v18;
      v16 += 2;
      if ( !--v17 )
      {
        v16 -= 2;
        v24 = -2147024774;
        break;
      }
    }
    *(_WORD *)v16 = 0;
    if ( v24 == -2147024774 )
      return 0LL;
LABEL_19:
    if ( v24 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v24);
    return (unsigned int)v24;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v12);
    return v13;
  }
}
