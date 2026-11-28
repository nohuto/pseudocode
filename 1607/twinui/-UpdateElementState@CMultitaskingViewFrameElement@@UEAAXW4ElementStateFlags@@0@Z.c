/*
 * XREFs of ?UpdateElementState@CMultitaskingViewFrameElement@@UEAAXW4ElementStateFlags@@0@Z @ 0x180140280
 * Callers:
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x18013E250 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultitaskingViewFrameElement::UpdateElementState(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = a3 & a2 | *(_DWORD *)(a1 + 264) & (unsigned int)~a3;
  *(_DWORD *)(a1 + 264) = result;
  return result;
}
