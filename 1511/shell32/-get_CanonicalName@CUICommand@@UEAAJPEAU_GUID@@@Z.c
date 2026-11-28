/*
 * XREFs of ?get_CanonicalName@CUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1801765F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::get_CanonicalName(CUICommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)**((_QWORD **)this - 3);
  return result;
}
