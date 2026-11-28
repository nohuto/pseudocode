/*
 * XREFs of ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x18007FCD0
 * Callers:
 *     ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x18007F558 (-WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800818B8 (-WriteLinkedKey@DesktopData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ??$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z @ 0x18007FF80 (--$StreamHelper_Write@_K@@YAJ_KPEAGPEAUIStream@@PEBG3@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_WriteString(_QWORD *a1, unsigned __int16 *a2, __int64 a3, const unsigned __int16 *a4)
{
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  char *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  signed __int64 v15; // r8
  __int16 v16; // dx
  __int64 v17; // rbx
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // ebp
  unsigned __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  unsigned int v25; // ebx
  int v26; // edi
  int v27; // [rsp+20h] [rbp-48h]
  char v28[8]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
  {
    if ( *a1 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *(_WORD *)(*a1 + 2 * v17) );
      v18 = v17 + 1;
      v19 = StreamHelper_Write<unsigned __int64>(v18, 0LL, a3, 0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4C,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v19,
          v27);
        return v20;
      }
      v21 = 2LL * (unsigned int)v18;
      if ( v21 > 0xFFFFFFFF )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x4F,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)0x80070216LL,
          v27);
        return 2147942934LL;
      }
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)a3 + 32LL))(
              a3,
              *a1,
              (unsigned int)v21,
              v28);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v22,
          v27);
        return v23;
      }
    }
    else
    {
      v24 = StreamHelper_Write<unsigned __int64>(0LL, 0LL, a3, 0LL);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x47,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v24,
          v27);
        return v25;
      }
    }
  }
  if ( !a2 || !a4 )
    return 0LL;
  v9 = StringCchCatW(a2, 0xFA00uLL, a4);
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
  {
    v10 = 64000LL;
    v11 = a2;
    while ( *v11 )
    {
      ++v11;
      if ( !--v10 )
      {
        v26 = -2147024809;
        goto LABEL_23;
      }
    }
    v26 = 0;
    v12 = (char *)&a2[64000 - v10];
    v13 = v10;
    v14 = 2147483646LL;
    v15 = (char *)L"\r\n" - v12;
    while ( v14 )
    {
      v16 = *(_WORD *)&v12[v15];
      if ( !v16 )
        break;
      *(_WORD *)v12 = v16;
      --v14;
      v12 += 2;
      if ( !--v13 )
      {
        v12 -= 2;
        v26 = -2147024774;
        break;
      }
    }
    *(_WORD *)v12 = 0;
    if ( v26 == -2147024774 )
      return 0LL;
LABEL_23:
    if ( v26 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x59,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v26,
      v27);
    return (unsigned int)v26;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x58,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)v9,
      v27);
    return v9;
  }
}
