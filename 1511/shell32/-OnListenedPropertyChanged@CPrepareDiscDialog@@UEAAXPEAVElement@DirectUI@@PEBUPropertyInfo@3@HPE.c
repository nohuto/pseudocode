/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18049ACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x18024BCB4 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x18049B1E4 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x18049B654 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

void __fastcall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v9)(const struct DirectUI::PropertyInfo *(*)(void)); // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rdi
  HWND v14; // rbx
  int IsUdfSelected; // eax
  const unsigned __int16 *v16; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v9 = (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp;
  }
  else
  {
    v10 = DirectUI::Element::GetID(a2);
    if ( v10 != (unsigned __int16)StrToID(L"udf") )
    {
      v11 = DirectUI::Element::GetID(a2);
      if ( v11 != (unsigned __int16)StrToID(L"mastered") )
        return;
    }
    v9 = (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp;
  }
  if ( DirectUI::PropNotify::IsEqual(a3, a4, v9) )
  {
    v12 = StrToID(L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v12);
    v14 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
    v16 = L"UDF";
    if ( !IsUdfSelected )
      v16 = L"JOLIET";
    CFormatEngine::ValidateVolumeName(
      *((CFormatEngine **)this + 1),
      (const unsigned __int16 *)this + 18,
      v16,
      0LL,
      v14,
      0);
  }
}
