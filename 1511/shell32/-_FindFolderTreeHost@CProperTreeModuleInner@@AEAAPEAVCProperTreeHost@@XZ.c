/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x18009FD00
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A0290 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800A0650 (-GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct CProperTreeHost *__fastcall CProperTreeModuleInner::_FindFolderTreeHost(CProperTreeModuleInner *this)
{
  __int64 v2; // rsi
  unsigned __int16 v3; // ax
  CProperTreeHost *Descendent; // rax
  CProperTreeHost *v5; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v6)(CProperTreeHost *__hidden); // rbx
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v2 = 0LL;
  v3 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent )
  {
    v6 = *(struct DirectUI::IClassInfo *(__fastcall **)(CProperTreeHost *__hidden))(*(_QWORD *)Descendent + 280LL);
    if ( v6 == CProperTreeHost::GetClassInfoW )
      ClassInfoW = CProperTreeHost::GetClassInfoW(Descendent);
    else
      ClassInfoW = v6(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CProperTreeHost::Class) )
    {
      return v5;
    }
  }
  return (struct CProperTreeHost *)v2;
}
