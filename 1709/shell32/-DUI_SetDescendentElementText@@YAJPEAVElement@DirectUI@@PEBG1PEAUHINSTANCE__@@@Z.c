/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800F76D4
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1800F73F4 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803A8DB0 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ?Timeout@CWakeUI@@UEAAXXZ @ 0x1803FA150 (-Timeout@CWakeUI@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v10; // rdi
  unsigned int v11; // ebx

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString(a3, (HINSTANCE)(a4 & -(__int64)((unsigned __int64)a3 < 0x10000)));
    v10 = String;
    if ( String )
    {
      v11 = DirectUI::Element::SetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
      DirectUI::Value::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
