/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801A6870
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180030D84 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     _ConvertTimeHelper @ 0x1800EBFBC (_ConvertTimeHelper.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1801A5EE0 (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1801A5F50 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  __int64 v5; // rcx
  ULONG ElementCount; // eax
  __int128 v7; // xmm1
  struct IFilterCondition *v9; // [rsp+20h] [rbp-60h] BYREF
  FILETIME prgft[2]; // [rsp+28h] [rbp-58h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+58h] [rbp-28h] BYREF
  __int128 v14; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_CalendarControl_SetValue_Start);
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
      v7 = *(_OWORD *)&prgft[0].dwLowDateTime;
      *((_OWORD *)this + 21) = *(_OWORD *)&prgft[0].dwLowDateTime;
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
      v7 = v14;
      *((_OWORD *)this + 21) = v13;
    }
    *((_DWORD *)this + 82) = 1;
    *((_OWORD *)this + 22) = v7;
    *((_DWORD *)this + 83) = 1;
    goto LABEL_17;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v5, &Properties_CalendarControl_SetValue_Stop);
  return (unsigned int)PropVariant;
}
