/*
 * XREFs of ?Deserialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@@Z @ 0x180083890
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Deserialize(GridWorkspaceWorker *this, struct IStream *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h]
  _BYTE v10[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _BYTE *))a2->lpVtbl->Read)(
         a2,
         (char *)this + 16,
         8LL,
         v10);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
      (const char *)(unsigned int)v4,
      v9);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 18LL;
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(struct IStream *, char *, __int64, _BYTE *))a2->lpVtbl->Read)(
           a2,
           (char *)this + 32,
           4LL,
           v10);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3C,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
        (const char *)(unsigned int)v6,
        v9);
    else
      v5 = 0;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 19LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
