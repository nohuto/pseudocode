/*
 * XREFs of ?GetDescription@CCommonParentUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802BDFC0
 * Callers:
 *     ?GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z @ 0x180178380 (-GetDescription@CCommonParentUndoUnit@@WBA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetDescription(OLECHAR **this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
    return SHSysAllocString(this[5], a2);
  return result;
}
