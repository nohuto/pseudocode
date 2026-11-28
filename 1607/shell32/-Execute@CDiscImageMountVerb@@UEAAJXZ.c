/*
 * XREFs of ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1803BBDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDiscImageMountVerb::Execute(struct IShellItemArray **this)
{
  return CDiscImageMountVerb::InvokeCommand((CDiscImageMountVerb *)(this - 2), this[11]);
}
