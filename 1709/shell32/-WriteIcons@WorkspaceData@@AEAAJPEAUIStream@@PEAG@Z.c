/*
 * XREFs of ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x1800C4310
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4600 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800C1024 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4A30 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::WriteIcons(WorkspaceData *this, struct IStream *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // rsi
  int v7; // eax
  int v8; // ebx
  int PtrAt; // eax
  unsigned int v10; // ebx
  IconGridItemWorker *v11; // rcx
  __int64 (__fastcall *v12)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *); // rax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // rcx
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rdx
  char *v21; // r8
  unsigned __int16 v22; // cx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  IconGridItemWorker *v25; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v26[8]; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v27[256]; // [rsp+40h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = 0LL;
  v25 = (IconGridItemWorker *)*((_QWORD *)this + 11);
  if ( a2
    && (v7 = ((__int64 (__fastcall *)(struct IStream *, IconGridItemWorker **, __int64, _BYTE *))a2->lpVtbl->Write)(
               a2,
               &v25,
               8LL,
               v26),
        v8 = v7,
        v7 < 0) )
  {
    v23 = (unsigned int)v7;
    v24 = 17LL;
  }
  else
  {
    if ( !a3 )
      goto LABEL_4;
    v8 = StringCchPrintfW(v27, 256LL, L"      Icon Count: %d");
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
    {
      v8 = StringCchCatW(a3, 0xFA00uLL, v27);
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024774 )
      {
        v16 = 64000LL;
        v17 = a3;
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
          {
            v8 = -2147024809;
            goto LABEL_23;
          }
        }
        v8 = 0;
        v18 = &a3[64000 - v16];
        v19 = v16;
        v20 = 2147483646LL;
        v21 = (char *)((char *)L"\r\n" - (char *)v18);
        while ( v20 )
        {
          v22 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v21);
          if ( !v22 )
            break;
          *v18 = v22;
          --v20;
          ++v18;
          if ( !--v19 )
          {
            --v18;
            v8 = -2147024774;
            break;
          }
        }
        *v18 = 0;
        if ( v8 == -2147024774 )
          goto LABEL_4;
LABEL_23:
        if ( v8 >= 0 )
          goto LABEL_4;
        v24 = 50LL;
      }
      else
      {
        v24 = 49LL;
      }
    }
    else
    {
      v24 = 47LL;
    }
    v23 = (unsigned int)v8;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v24,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)v23);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x54,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
LABEL_4:
  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 10, v3, &v25);
    v10 = PtrAt;
    if ( PtrAt < 0 )
      break;
    v11 = v25;
    *((_QWORD *)v25 + 5) = *((_QWORD *)this + 2);
    v12 = **(__int64 (__fastcall ***)(IconGridItemWorker *__hidden, struct IStream *, unsigned __int16 *))v11;
    if ( v12 == IconGridItemWorker::Serialize )
      v13 = IconGridItemWorker::Serialize(v11, a2, a3);
    else
      v13 = v12(v11, a2, a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x5C,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    if ( ++v3 >= *((_QWORD *)this + 11) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x58,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt);
  return v10;
}
