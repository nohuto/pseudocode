/*
 * XREFs of ?Release@CUIElement@@UEAAKXZ @ 0x18013D460
 * Callers:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18013D04C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Release@CUICommand@@UEAAKXZ @ 0x18013D450 (-Release@CUICommand@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CUIElement::Release(CUIElement *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this != (CUIElement *)8 )
    (**((void (__fastcall ***)(char *, __int64))this - 1))((char *)this - 8, 1LL);
  return v1;
}
