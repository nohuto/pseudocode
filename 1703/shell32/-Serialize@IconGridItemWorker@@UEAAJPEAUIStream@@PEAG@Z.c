/*
 * XREFs of ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180083160
 * Callers:
 *     ?WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z @ 0x180082F74 (-WriteIcons@WorkspaceData@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x18007FC5C (-FindIndex@IconNameTable@@QEBAFPEBG@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180083584 (-ToEncodedString@IconGridItemWorker@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z @ 0x1800B7850 (--$StreamHelper_Write@UtagPOINTF@@@@YAJUtagPOINTF@@PEAGPEAUIStream@@PEBG3@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconGridItemWorker::Serialize(IconGridItemWorker *this, struct IStream *a2, unsigned __int16 *a3)
{
  __int16 Index; // ax
  __int16 v7; // di
  unsigned int v8; // r14d
  int v9; // esi
  int v10; // eax
  unsigned int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-258h]
  int v14; // [rsp+20h] [rbp-258h]
  __int16 v15; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v17[256]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Index = IconNameTable::FindIndex(
            (IconNameTable *)(*((_QWORD *)this + 5) + 16LL),
            *((const unsigned __int16 **)this + 4));
  v7 = Index;
  if ( Index == -1 )
    return 2147942487LL;
  v8 = StringCchPrintfW(v17, 256LL, L"        Icon: Lookup index: %d -> %s", (unsigned int)Index);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
  {
    *(_QWORD *)v13 = *(_QWORD *)IconGridItemWorker::ToEncodedString(this, &pv);
    v9 = StreamHelper_Write<tagPOINTF>(*((_QWORD *)this + 2), a3, a2, v17);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
        (const char *)(unsigned int)v9,
        v13[0]);
      return (unsigned int)v9;
    }
    else
    {
      v15 = v7;
      if ( a2
        && (v10 = ((__int64 (__fastcall *)(struct IStream *, __int16 *, __int64, LPVOID *))a2->lpVtbl->Write)(
                    a2,
                    &v15,
                    2LL,
                    &pv),
            v11 = v10,
            v10 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x11,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
          (const char *)(unsigned int)v10,
          v13[0]);
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x10,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)v11,
          v14);
        return v11;
      }
      else
      {
        return 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
      (const char *)v8,
      (int)L"%s");
    return v8;
  }
}
