/*
 * XREFs of ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800C1BB4
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1800C1F60 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800BE958 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800C2204 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::ReadDesktops(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int Desktop; // edi
  struct DesktopData *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  struct DesktopData *v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v12, (__int64)a2);
  if ( v4 < 0 )
  {
    v9 = 190LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = SimpleList<DesktopData>::Alloc((char *)this + 56);
  if ( v4 < 0 )
  {
    v9 = 192LL;
    goto LABEL_12;
  }
  v5 = 0LL;
  if ( !v12 )
  {
LABEL_8:
    v4 = DesktopDictionary::Purge(this, 0LL, 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v9 = 202LL;
    goto LABEL_12;
  }
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v11);
    if ( Desktop < 0 )
      break;
    v7 = v11;
    *((_QWORD *)v11 + 2) = this;
    Desktop = (*(__int64 (__fastcall **)(struct DesktopData *, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( Desktop < 0 )
    {
      v10 = 200LL;
      goto LABEL_17;
    }
    if ( ++v5 >= v12 )
      goto LABEL_8;
  }
  v10 = 196LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return (unsigned int)Desktop;
}
