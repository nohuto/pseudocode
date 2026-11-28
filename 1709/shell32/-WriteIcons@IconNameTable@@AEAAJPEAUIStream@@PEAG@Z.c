/*
 * XREFs of ?WriteIcons@IconNameTable@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C8BC0
 * Callers:
 *     ?Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C8FA0 (-Serialize@IconNameTable@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800C92B0 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C9540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconNameTable::WriteIcons(IconNameTable *this, struct IStream *a2, unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // edi
  __int64 v8; // rsi
  unsigned __int16 *v9; // rbx
  unsigned __int16 *v10; // r14
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rdi
  int v13; // eax
  char v14; // r15
  void *v15; // rbp
  unsigned int v16; // edi
  int v17; // eax
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  char *v24; // r8
  unsigned __int16 v25; // cx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  DWORD LastError; // edi
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  LPVOID pv; // [rsp+38h] [rbp-260h] BYREF
  _QWORD v33[2]; // [rsp+40h] [rbp-258h] BYREF
  unsigned __int16 v34[256]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v33[0] = *((_QWORD *)this + 3);
  if ( a2 )
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, _QWORD *, __int64, LPVOID *))a2->lpVtbl->Write)(a2, v33, 8LL, &pv);
    v7 = v6;
    if ( v6 < 0 )
    {
      v26 = (unsigned int)v6;
      v27 = 17LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v27,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)v26);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x39,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)(unsigned int)v7);
        return (unsigned int)v7;
      }
      goto LABEL_4;
    }
  }
  if ( a3 )
  {
    v7 = StringCchPrintfW(v34, 256LL, L"    Icon Lookup Table Count: %d");
    if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
    {
      v7 = StringCchCatW(a3, 0xFA00uLL, v34);
      if ( ((v7 + 0x80000000) & 0x80000000) != 0 || v7 == -2147024774 )
      {
        v19 = 64000LL;
        v20 = a3;
        while ( *v20 )
        {
          ++v20;
          if ( !--v19 )
          {
            v7 = -2147024809;
            goto LABEL_37;
          }
        }
        v7 = 0;
        v21 = &a3[64000 - v19];
        v22 = v19;
        v23 = 2147483646LL;
        v24 = (char *)((char *)L"\r\n" - (char *)v21);
        while ( v23 )
        {
          v25 = *(unsigned __int16 *)((char *)v21 + (_QWORD)v24);
          if ( !v25 )
            break;
          *v21 = v25;
          --v23;
          ++v21;
          if ( !--v22 )
          {
            --v21;
            v7 = -2147024774;
            break;
          }
        }
        *v21 = 0;
        if ( v7 == -2147024774 )
          goto LABEL_4;
LABEL_37:
        if ( v7 >= 0 )
          goto LABEL_4;
        v27 = 50LL;
      }
      else
      {
        v27 = 49LL;
      }
    }
    else
    {
      v27 = 47LL;
    }
    v26 = (unsigned int)v7;
    goto LABEL_45;
  }
LABEL_4:
  v8 = 0LL;
  if ( !*((_QWORD *)this + 3) )
    return 0LL;
  while ( 1 )
  {
    pv = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = (unsigned __int16 *)CoTaskMemAlloc(0x2AuLL);
    v12 = v11;
    if ( v11 )
    {
      *v11 = 0;
      v11[20] = 0;
    }
    v33[0] = v11;
    if ( !v11 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDA,
        (__int64)"shell\\shell32\\desktopiconlayouttelemetry.h",
        (const char *)0x8007000ELL);
LABEL_49:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>(v33);
      v14 = 0;
      goto LABEL_10;
    }
    v13 = StringCchPrintfW(v11, 20LL, L"%u", (unsigned int)(v8 + 1));
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDD,
        (__int64)"shell\\shell32\\desktopiconlayouttelemetry.h",
        (const char *)(unsigned int)v13);
      goto LABEL_49;
    }
    v10 = v12;
    v14 = 1;
LABEL_10:
    v15 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v15);
      SetLastError(LastError);
    }
    pv = v10;
    if ( v14 )
    {
      v9 = (unsigned __int16 *)CoTaskMemAlloc(0x20AuLL);
      if ( !v9 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x43,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
          (const char *)0x8007000ELL);
        v16 = -2147024882;
        goto LABEL_53;
      }
      *v9 = 0;
      v9[260] = 0;
      v16 = StringCchPrintfW(v9, 260LL, L"      %03d: \"%s\"", (unsigned int)v8, pv);
      if ( (int)(v16 + 0x80000000) >= 0 && v16 != -2147024774 )
      {
        v29 = v16;
        v30 = 70LL;
        goto LABEL_52;
      }
    }
    v17 = StreamHelper_WriteString(*((_QWORD *)this + 4) + 8 * v8, a3, a2, v9);
    v16 = v17;
    if ( v17 < 0 )
      break;
    if ( pv )
      CoTaskMemFree(pv);
    if ( v9 )
      CoTaskMemFree(v9);
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 3) )
      return 0LL;
  }
  v29 = (unsigned int)v17;
  v30 = 74LL;
LABEL_52:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v30,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v29);
LABEL_53:
  if ( pv )
    CoTaskMemFree(pv);
  if ( v9 )
    CoTaskMemFree(v9);
  return v16;
}
