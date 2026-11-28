/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804A35A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801233F4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1802A8514 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x1804A3A70 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x1804A3EC4 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

void __fastcall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  const struct DirectUI::PropertyInfo *(*v9)(void); // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  HWND v14; // rbx
  int IsUdfSelected; // eax
  const unsigned __int16 *v16; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp;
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
    v9 = (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::SelectedProp;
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
