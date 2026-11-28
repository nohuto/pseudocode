/*
 * XREFs of ?EnumSubCommands@CUICommandObject@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18021F5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::EnumSubCommands(CUICommandObject *this, struct IEnumUICommand **a2)
{
  return (*(__int64 (__fastcall **)(char *, struct IEnumUICommand **))(*((_QWORD *)this - 2) + 112LL))(
           (char *)this - 16,
           a2);
}
