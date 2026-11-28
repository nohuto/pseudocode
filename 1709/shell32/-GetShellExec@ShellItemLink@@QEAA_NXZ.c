/*
 * XREFs of ?GetShellExec@ShellItemLink@@QEAA_NXZ @ 0x1803E23A4
 * Callers:
 *     ?OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E2780 (-OnEvent@ShellItemLink@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ShellItemLink::GetShellExec(ShellItemLink *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))ShellItemLink::ShellExecProp,
            2,
            0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
