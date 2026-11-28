/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18003DC50
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x1803290A0 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v7; // r14
  unsigned int v8; // edi
  HRESULT v9; // eax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this - 9);
  v10 = 0LL;
  v5 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(v3 + 128))(
         (char *)this - 72,
         &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
         &v10);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(v10, &propvar);
    if ( v5 >= 0 )
    {
      v7 = *((_QWORD *)this + 2);
      if ( v7 )
      {
        v8 = *((_DWORD *)this + 17);
        if ( (*((_BYTE *)this + 72) & 8) != 0 )
          v8 |= 0x800u;
        v9 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v7 + 176LL))(
               *((_QWORD *)this + 2),
               &propvar,
               v8,
               a2);
      }
      else
      {
        v9 = PropVariantToStringAlloc(&propvar, a2);
      }
      v5 = v9;
      PropVariantClear(&propvar);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v5;
}
