/*
 * XREFs of ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0
 * Callers:
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800EAD50 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 */

HWND__ *__fastcall CMultitaskingViewElementBase::GetRootWindow(CMultitaskingViewElementBase *this)
{
  IMultitaskingViewElement *ptr; // rcx
  HWND__ *result; // rax
  __int64 (*GetRootWindow)(void); // rax

  ptr = this->_spParentElement.ptr_;
  result = 0LL;
  if ( ptr )
  {
    GetRootWindow = (__int64 (*)(void))ptr->GetRootWindow;
    if ( (char *)GetRootWindow == (char *)CMultitaskingViewElementBase::GetRootWindow )
    {
      return CMultitaskingViewElementBase::GetRootWindow((CMultitaskingViewElementBase *)ptr);
    }
    else if ( (char *)GetRootWindow == (char *)CMultitaskingViewFrameElement::GetRootWindow )
    {
      return (HWND__ *)ptr[57].__vftable;
    }
    else
    {
      return (HWND__ *)GetRootWindow();
    }
  }
  return result;
}
