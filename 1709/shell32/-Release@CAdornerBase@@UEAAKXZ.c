/*
 * XREFs of ?Release@CAdornerBase@@UEAAKXZ @ 0x1800041B0
 * Callers:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x180003640 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x180004170 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x1800038B0 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAdornerBase::Release(CAdornerBase *this)
{
  unsigned __int32 v1; // ebx
  CThumbnailAdorner *(__fastcall *v3)(CThumbnailAdorner *, char); // rax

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
