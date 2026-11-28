/*
 * XREFs of ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803141A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLaptop@@YAHXZ @ 0x1800DCE60 (-IsLaptop@@YAHXZ.c)
 */

__int64 __fastcall TaskCondEval_IsMobilePC(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsLaptop();
  return 0LL;
}
