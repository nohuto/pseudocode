/*
 * XREFs of ?Release@CAdornerBase@@UEAAKXZ @ 0x180024A20
 * Callers:
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x1800249D0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180024C0C (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x180024790 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAdornerBase::Release(CAdornerBase *this)
{
  unsigned __int32 v1; // edi
  CThumbnailAdorner *(__fastcall *v3)(CThumbnailAdorner *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CThumbnailAdorner *(__fastcall **)(CThumbnailAdorner *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CThumbnailAdorner::`scalar deleting destructor' )
      CThumbnailAdorner::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
