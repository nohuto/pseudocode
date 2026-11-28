/*
 * XREFs of ?_IsValidResolution@CDisplayData@@CA_NPEBUtagRECT@@@Z @ 0x1800DF52C
 * Callers:
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800DA410 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayData::_IsValidResolution(const struct tagRECT *a1)
{
  LONG v1; // edx

  v1 = a1->right - a1->left;
  return v1 >= 640 && a1->bottom - a1->top >= 480 || v1 >= 480 && a1->bottom - a1->top >= 640;
}
