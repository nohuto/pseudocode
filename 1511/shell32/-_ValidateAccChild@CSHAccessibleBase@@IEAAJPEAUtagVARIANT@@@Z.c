/*
 * XREFs of ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x180511FE8
 * Callers:
 *     ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z @ 0x180512070 (-accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z.c)
 *     ?accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180512150 (-accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z @ 0x180512280 (-accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z @ 0x1805122B0 (-accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x180512340 (-get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805123D0 (-get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180512510 (-get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x180512580 (-get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z.c)
 *     ?get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805125B0 (-get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805125E0 (-get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1805126E0 (-get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1805127B0 (-get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180512820 (-get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805128F0 (-get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::_ValidateAccChild(CSHAccessibleBase *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax

  result = 0;
  if ( a2->vt == 16396 )
  {
    while ( result >= 0 )
    {
      result = VariantCopy(a2, a2->pvarVal);
      if ( a2->vt != 16396 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( a2->vt == 3
      && a2->lVal >= 0
      && a2->lVal < (signed int)((*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this) + 1) )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
