/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x18008ACB8
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18008B220 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x18008B5D0 (-GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

struct CProperTreeHost *__fastcall CProperTreeModuleInner::_FindFolderTreeHost(CProperTreeModuleInner *this)
{
  __int64 v2; // rdi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CProperTreeHost *v5; // rbx
  struct DirectUI::IClassInfo *(__fastcall *v6)(CProperTreeHost *__hidden); // rax
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v2 = 0LL;
  v3 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CProperTreeHost *__hidden))(*(_QWORD *)Descendent + 280LL);
    if ( v6 == CProperTreeHost::GetClassInfoW )
      ClassInfoW = CProperTreeHost::GetClassInfoW(v5);
    else
      ClassInfoW = v6(v5);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CProperTreeHost::Class) )
    {
      return v5;
    }
  }
  return (struct CProperTreeHost *)v2;
}
