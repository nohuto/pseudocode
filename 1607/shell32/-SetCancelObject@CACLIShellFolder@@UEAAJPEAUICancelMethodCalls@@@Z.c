/*
 * XREFs of ?SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z @ 0x180146BA0
 * Callers:
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180146D04 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::SetCancelObject(IUnknown **this, struct ICancelMethodCalls *a2)
{
  IUnknown_Set(this + 75, a2);
  return 0LL;
}
