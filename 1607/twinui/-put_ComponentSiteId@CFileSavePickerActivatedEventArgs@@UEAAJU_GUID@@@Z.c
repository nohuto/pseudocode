/*
 * XREFs of ?put_ComponentSiteId@CFileSavePickerActivatedEventArgs@@UEAAJU_GUID@@@Z @ 0x1801E81E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::put_ComponentSiteId(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[2] = *a2;
  return result;
}
