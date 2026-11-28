/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803601D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall ConflictItemTile::OnPropertyChanged(
        ConflictItemTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  int v14; // eax
  int v15; // eax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Value *v18; // [rsp+30h] [rbp-58h] BYREF

  v9 = 0LL;
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))ConflictItemTile::DescriptionProp) )
  {
    v10 = StrToID(L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v18 = 0LL;
    if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
           Descendent,
           &v18) )
    {
      v12 = v18;
      v13 = DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(this, v13, 1, v12);
    }
    CValuePtr::Release(&v18);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))ConflictItemTile::TileTypeProp) )
  {
    v14 = DirectUI::Value::GetInt(a5) - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
          v9 = L"DecideForEachTileIcon";
      }
      else
      {
        v9 = L"SkipTileIcon";
      }
    }
    else
    {
      v9 = L"KeepSourceTileIcon";
    }
    v16 = StrToID(L"idTileIcon");
    v17 = DirectUI::Element::FindDescendent(this, v16);
    DirectUI::Element::SetClass(v17, v9);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
