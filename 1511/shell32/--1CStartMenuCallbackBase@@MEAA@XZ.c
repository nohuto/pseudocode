/*
 * XREFs of ??1CStartMenuCallbackBase@@MEAA@XZ @ 0x1804AC6E8
 * Callers:
 *     ??_ECStartMenuCallbackBase@@MEAAPEAXI@Z @ 0x1804AC780 (--_ECStartMenuCallbackBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CStartMenuCallbackBase::~CStartMenuCallbackBase(CStartMenuCallbackBase *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CStartMenuCallbackBase::`vftable';
  g_pfn_Str_SetPtrW((LPWSTR *)this + 4, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 5, 0LL);
  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
