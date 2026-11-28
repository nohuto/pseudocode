/*
 * XREFs of ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800BDEA0 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C0D80 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800C2120 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2D50 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 */

HWND__ *__fastcall CMultitaskingViewElementBase::GetRootWindow(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewFrameElement *ptr; // rcx
  HWND__ *result; // rax
  __int64 (*GetRootWindow)(void); // rax

  ptr = (CMultitaskingViewFrameElement *)this->_spParentElement.ptr_;
  result = 0LL;
  if ( ptr )
  {
    GetRootWindow = (__int64 (*)(void))ptr->GetRootWindow;
    if ( (char *)GetRootWindow == (char *)CMultitaskingViewElementBase::GetRootWindow )
    {
      return CMultitaskingViewElementBase::GetRootWindow(ptr);
    }
    else if ( (char *)GetRootWindow == (char *)CMultitaskingViewFrameElement::GetRootWindow )
    {
      return CMultitaskingViewFrameElement::GetRootWindow(ptr);
    }
    else
    {
      return (HWND__ *)GetRootWindow();
    }
  }
  return result;
}
