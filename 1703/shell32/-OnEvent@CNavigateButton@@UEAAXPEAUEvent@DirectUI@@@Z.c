/*
 * XREFs of ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B6F60
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001054C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x1804B6D20 (-GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x1804B7084 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?_Navigate@CNavigateButton@@AEAAXXZ @ 0x1804B71D0 (-_Navigate@CNavigateButton@@AEAAXXZ.c)
 */

void __fastcall CNavigateButton::OnEvent(CNavigateButton *this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *ShellExecute; // rax
  struct DirectUI::Value *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v5 = (struct DirectUI::Value *)DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      ShellExecute = CNavigateButton::GetShellExecute(this, &v5);
      if ( ShellExecute && *ShellExecute )
        CNavigateButton::_Execute(this);
      else
        CNavigateButton::_Navigate(this);
      DirectUI::Value::Release(v5);
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
