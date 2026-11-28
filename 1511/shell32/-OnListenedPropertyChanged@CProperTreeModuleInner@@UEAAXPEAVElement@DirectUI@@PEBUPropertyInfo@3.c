/*
 * XREFs of ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18009FE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x1800A0560 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C7A9C (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CProperTreeModuleInner::OnListenedPropertyChanged(
        CProperTreeModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CProperTreeModuleInner *v8; // rbx

  if ( *((_QWORD *)this + 2) )
  {
    v8 = (CProperTreeModuleInner *)((char *)this - 224);
    if ( a2 == (CProperTreeModuleInner *)((char *)this - 224)
      && !DirectUI::Value::IsEqual(a5, a6)
      && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
    {
      CProperTreeModuleInner::_UpdateButton(v8);
    }
  }
}
