/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x1800C111C
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C1220 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800C10FC (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x1800C359C (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x180196FEC (-ValidateIndex@-$SimpleList@VDesktopData@@@@QEBAJ_K@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x1803B0EAC (--_GDesktopData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v6; // rbx
  int Desktop; // edi
  _QWORD *v9; // rsi
  int v10; // eax
  unsigned int v11; // edx
  DesktopData *v12; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v15; // [rsp+50h] [rbp+8h] BYREF
  struct DesktopData *v16; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  while ( 1 )
  {
    v6 = 0LL;
    if ( !*((_QWORD *)this + 8) )
      return 0LL;
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v6, &v16);
      if ( Desktop < 0 )
      {
        v13 = 490LL;
        goto LABEL_18;
      }
      if ( v16 != a2 )
      {
        Desktop = DesktopData::ShouldSerialize(v16, &v15);
        if ( Desktop < 0 )
        {
          v13 = 494LL;
          goto LABEL_18;
        }
        if ( !v15 )
          break;
      }
      if ( ++v6 >= *((_QWORD *)this + 8) )
        return 0LL;
    }
    v9 = (_QWORD *)((char *)this + 56);
    *a3 = 1;
    v10 = SimpleList<DesktopData>::ValidateIndex((char *)this + 56, v6);
    Desktop = v10;
    if ( v10 >= 0 )
    {
      v12 = *(DesktopData **)(*v9 + 8 * v6);
      if ( v12 )
        DesktopData::`scalar deleting destructor'(v12, v11);
      *(_QWORD *)(*((_QWORD *)this + 7) + 8 * v6) = *(_QWORD *)(*((_QWORD *)this + 7) + 8LL * *((_QWORD *)this + 8) - 8);
      *(_QWORD *)(*v9 + 8LL * (*((_QWORD *)this + 8))-- - 8) = 0LL;
      Desktop = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)(unsigned int)v10);
    }
    if ( Desktop < 0 )
    {
      v13 = 499LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop);
      return (unsigned int)Desktop;
    }
  }
}
