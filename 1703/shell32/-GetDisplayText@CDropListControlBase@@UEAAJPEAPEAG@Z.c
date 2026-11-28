/*
 * XREFs of ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x180292EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropListControlBase::GetDisplayText(CDropListControlBase *this, unsigned __int16 **a2)
{
  if ( !*((_DWORD *)this + 72) )
    return CPropertyControlBase::GetDisplayText(this, a2);
  if ( *((_DWORD *)this + 71) )
    *((_DWORD *)this + 72) = 0;
  if ( *((_DWORD *)this + 72) )
    return CDropListControlBase::_GetCompositeMismatch(a2);
  else
    return CPropertyControlBase::GetDisplayText(this, a2);
}
