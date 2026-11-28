/*
 * XREFs of ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180221130
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 */

__int64 __fastcall CToggleRecyclePromptCommand::Invoke(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  bool v3; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_BYTE *)this + 12) == 0;
  *((_BYTE *)this + 12) = v3;
  *(_DWORD *)&v5 = *(_DWORD *)&v5 & 0xFFFFFFFB | (v3 ? 0 : 4);
  SHGetSetSettings(&v5, 0x8000u, 1);
  return 0LL;
}
