/*
 * XREFs of ?_IsPathTargetInuse@CDisplayData@@AEAA_NH@Z @ 0x1800DA034
 * Callers:
 *     ?_BuildViewList@CDisplayData@@AEAAJXZ @ 0x1800D8310 (-_BuildViewList@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z @ 0x1800D9744 (-_GetTargetIndexFromPathIndex@CDisplayData@@AEAAHHPEAH0@Z.c)
 *     DSA_GetItemPtr @ 0x18021D850 (DSA_GetItemPtr.c)
 */

char __fastcall CDisplayData::_IsPathTargetInuse(HDSA *this, int a2)
{
  char v3; // bl
  HDSA *ItemPtr; // rax
  int i; // [rsp+40h] [rbp+18h] BYREF
  int v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( (unsigned int)CDisplayData::_GetTargetIndexFromPathIndex((CDisplayData *)this, a2, &i, &v7) != -1 )
  {
    ItemPtr = (HDSA *)g_pfn_DSA_GetItemPtr(this[9], i);
    return *((_BYTE *)g_pfn_DSA_GetItemPtr(ItemPtr[2], v7) + 8);
  }
  return v3;
}
