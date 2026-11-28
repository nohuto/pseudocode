/*
 * XREFs of ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x180083038
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x180082990 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007E410 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18008265C (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z @ 0x1800832A0 (-Deserialize@IconGridItemWorker@@UEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800D01A0 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int PtrAt; // edi
  IconGridItemWorker *v7; // rcx
  __int64 (__fastcall *v8)(IconGridItemWorker *__hidden, struct IStream *); // rax
  int v9; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  IconGridItemWorker *v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>(&v14);
  if ( v4 < 0 )
  {
    v11 = 103LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4,
      (int)v13);
    return (unsigned int)v4;
  }
  if ( v14 > 0x1000 )
    return 2147942487LL;
  v4 = SimpleList<IconGridItemWorker>::Alloc((_QWORD *)this + 9, v14);
  if ( v4 < 0 )
  {
    v11 = 105LL;
    goto LABEL_14;
  }
  v5 = 0LL;
  if ( !v14 )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 9, v5, &v13);
    if ( PtrAt < 0 )
      break;
    v7 = v13;
    *((_QWORD *)v13 + 5) = *((_QWORD *)this + 2);
    v8 = *(__int64 (__fastcall **)(IconGridItemWorker *__hidden, struct IStream *))(*(_QWORD *)v7 + 8LL);
    if ( v8 == IconGridItemWorker::Deserialize )
      v9 = IconGridItemWorker::Deserialize(v7, a2);
    else
      v9 = v8(v7, a2);
    PtrAt = v9;
    if ( v9 < 0 )
    {
      v12 = 113LL;
      goto LABEL_18;
    }
    if ( ++v5 >= v14 )
      return 0LL;
  }
  v12 = 109LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    (int)v13);
  return (unsigned int)PtrAt;
}
