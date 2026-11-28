/*
 * XREFs of ?GetItemCountInternal@CAppLayout@@UEAAIXZ @ 0x18012C980
 * Callers:
 *     ?IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z @ 0x180054AD0 (-IsEqual@CAppLayout@@UEAAHPEAUIAppLayout@@W4APP_LAYOUT_COMPARE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayout::GetItemCountInternal(CAppLayout *this)
{
  return *((unsigned int *)this + 20);
}
