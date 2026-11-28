/*
 * XREFs of ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z @ 0x1803A0DA8
 * Callers:
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1803A1634 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDateRangeFromCondition(
        CCalendarControl *this,
        struct ICondition *a2,
        struct _SYSTEMTIME *a3,
        struct _SYSTEMTIME *a4)
{
  HRESULT Error; // esi
  __int64 v8; // r14
  int v9; // eax
  unsigned __int64 v10; // rdx
  LPSYSTEMTIME lpSystemTime; // [rsp+20h] [rbp-60h]
  struct _SYSTEMTIME *v13; // [rsp+28h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  FILETIME pftOut; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+4Ch] [rbp-34h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-28h] BYREF

  *(_QWORD *)&a3->wYear = 0LL;
  *(_QWORD *)&a3->wHour = 0LL;
  *(_QWORD *)&a4->wYear = 0LL;
  Error = -2147024809;
  *(_QWORD *)&a4->wHour = 0LL;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v19) >= 0
    && !v19
    && ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))a2->lpVtbl->GetSubConditions)(
         a2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v18) >= 0 && v18 == 2 )
    {
      Error = 0;
      lpSystemTime = a3;
      v8 = 0LL;
      v13 = a4;
      do
      {
        if ( (unsigned int)v8 >= 2 )
          break;
        Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, LPSYSTEMTIME, struct _SYSTEMTIME *))(*(_QWORD *)v14 + 32LL))(
                  v14,
                  (unsigned int)v8,
                  &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
                  &v15,
                  lpSystemTime,
                  v13);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, PROPVARIANT *))(*(_QWORD *)v15 + 128LL))(
                    v15,
                    0LL,
                    &v17,
                    &propvar);
          if ( Error >= 0 )
          {
            Error = PropVariantToFileTime(&propvar, 1, &pftOut);
            if ( Error >= 0 )
            {
              v9 = v17;
              if ( v17 == 3 )
              {
                v9 = 5;
                v10 = pftOut.dwLowDateTime + ((unsigned __int64)pftOut.dwHighDateTime << 32) - 864000000000LL;
                v17 = 5;
                pftOut.dwLowDateTime -= 711573504;
                pftOut.dwHighDateTime = HIDWORD(v10);
              }
              if ( !(_DWORD)v8 && v9 == 6 || (_DWORD)v8 == 1 && v9 == 5 )
              {
                if ( FileTimeToSystemTime(&pftOut, *(&lpSystemTime + v8)) )
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
              else
              {
                Error = -2147024809;
              }
            }
            PropVariantClear(&propvar);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( Error >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)Error;
}
