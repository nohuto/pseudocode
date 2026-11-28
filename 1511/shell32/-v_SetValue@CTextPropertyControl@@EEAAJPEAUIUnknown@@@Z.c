/*
 * XREFs of ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x18032D7E0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x18032AF14 (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTextPropertyControl::v_SetValue(CTextPropertyControl *this, struct IUnknown *a2)
{
  struct tagPROPVARIANT *v2; // rbx
  int PropVariant; // ebx

  *((_DWORD *)this + 24) = 0;
  v2 = (struct tagPROPVARIANT *)((char *)this + 328);
  PropVariantClear((PROPVARIANT *)((char *)this + 328));
  PropVariant = IUnknown_GetPropVariant(a2, v2);
  if ( PropVariant >= 0 )
    CTextPropertyControl::_SetEditText(this, *((HWND *)this + 15));
  return (unsigned int)PropVariant;
}
