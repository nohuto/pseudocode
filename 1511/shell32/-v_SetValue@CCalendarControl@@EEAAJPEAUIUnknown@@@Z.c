/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803A2220
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _ConvertTimeHelper @ 0x1801309AC (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1803A15C0 (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1803A1634 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2)
{
  int PropVariant; // esi
  ULONG ElementCount; // eax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  struct IFilterCondition *v9; // [rsp+20h] [rbp-60h] BYREF
  FILETIME prgft[2]; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-48h] BYREF
  ULONG pcElem; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  __int128 v14; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_CalendarControl_SetValue_Start);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v9) < 0
    || (PropVariant = CCalendarControl::_SetFilterValue(this, v9),
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v9 + 16LL))(v9),
        PropVariant < 0) )
  {
    PropVariant = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_21;
    if ( !propvar.vt )
    {
      *((_QWORD *)this + 41) = 0LL;
      PropVariant = 1;
LABEL_19:
      if ( PropVariant < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    ElementCount = PropVariantGetElementCount(&propvar);
    if ( ElementCount == 1 )
    {
      PropVariant = PropVariantToSystemTime(&propvar, 1LL, prgft);
      if ( PropVariant < 0 )
      {
LABEL_17:
        PropVariantClear(&propvar);
        goto LABEL_19;
      }
      v6 = *(_OWORD *)&prgft[0].dwLowDateTime;
      v7 = *(_OWORD *)&prgft[0].dwLowDateTime;
    }
    else
    {
      if ( ElementCount != 2 )
      {
        PropVariant = -2147024809;
        goto LABEL_17;
      }
      PropVariant = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(prgft, 257LL, &v13, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      PropVariant = ConvertTimeHelper(&prgft[1], 257LL, &v14, 0x202u);
      if ( PropVariant < 0 )
        goto LABEL_17;
      v7 = v13;
      v6 = v14;
    }
    *((_DWORD *)this + 82) = 1;
    *((_OWORD *)this + 21) = v7;
    *((_DWORD *)this + 83) = 1;
    *((_OWORD *)this + 22) = v6;
    goto LABEL_17;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_CalendarControl_SetValue_Stop);
  return (unsigned int)PropVariant;
}
