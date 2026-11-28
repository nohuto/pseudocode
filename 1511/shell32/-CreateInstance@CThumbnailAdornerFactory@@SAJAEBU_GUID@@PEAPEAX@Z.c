/*
 * XREFs of ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180019870
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18002403C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ @ 0x180024118 (--1-$CComPtr@UIThumbnailAdornerFactory@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // ebx
  struct _GUID *v4; // rdi
  const struct _GUID *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v3 = -2147024882;
  v4 = (struct _GUID *)DirectUI::HAllocAndZero((DirectUI *)0x30, (unsigned __int64)a2);
  if ( v4 )
  {
    *(_QWORD *)&v4->Data1 = &CThumbnailAdornerFactory::`vftable';
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)v4->Data4,
      8uLL,
      4,
      CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
    *(_DWORD *)v4[2].Data4 = 1;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = v4;
  if ( v4 )
    v3 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))&v4->Data1)(
           v4,
           &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
           a2);
  ATL::CComPtr<IThumbnailAdornerFactory>::~CComPtr<IThumbnailAdornerFactory>(&v6);
  return v3;
}
