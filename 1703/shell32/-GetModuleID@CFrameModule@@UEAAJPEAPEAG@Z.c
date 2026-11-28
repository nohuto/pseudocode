/*
 * XREFs of ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x180087EB0
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180087B00 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameModule::GetModuleID(CFrameModule *this, unsigned __int16 **a2)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax

  Value = DirectUI::Element::GetValue(
            (CFrameModule *)((char *)this - 216),
            (const struct DirectUI::PropertyInfo *)&off_1804EC918,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  LODWORD(a2) = SHStrDupW(String, a2);
  DirectUI::Value::Release(Value);
  return (unsigned int)a2;
}
