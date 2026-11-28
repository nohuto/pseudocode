/*
 * XREFs of ?Serialize@GridWorkspaceWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C5FA0
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800C4600 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800BEA60 (--$StreamHelper_Write@UtagPOINT@@@@YAJUtagPOINT@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800C6070 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GridWorkspaceWorker::Serialize(GridWorkspaceWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int64 v6; // r9
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  GridWorkspaceWorker::ToString(this, &pv);
  v7 = pv;
  if ( pv )
  {
    v8 = StreamHelper_Write<tagPOINT>(*((_QWORD *)this + 2), a3, (__int64)a2, v6, (__int64)pv);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      v12 = *((_DWORD *)this + 8);
      if ( a2
        && (v10 = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, LPVOID *))a2->lpVtbl->Write)(
                    a2,
                    &v12,
                    4LL,
                    &pv),
            v9 = v10,
            v10 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xB,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (const char *)v9);
      }
      else
      {
        v9 = 0;
      }
    }
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return v9;
}
