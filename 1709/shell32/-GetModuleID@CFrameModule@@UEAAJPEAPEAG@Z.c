/*
 * XREFs of ?GetModuleID@CFrameModule@@UEAAJPEAPEAG@Z @ 0x18006D560
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800674D0 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameModule::GetModuleID(CFrameModule *this, unsigned __int16 **a2)
{
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax

  Value = DirectUI::Element::GetValue(
            (CFrameModule *)((char *)this - 216),
            (const struct DirectUI::PropertyInfo *)&off_1804E3DA0,
            2,
            0LL);
  String = DirectUI::Value::GetString(Value);
  LODWORD(a2) = SHStrDupW(String, a2);
  DirectUI::Value::Release(Value);
  return (unsigned int)a2;
}
