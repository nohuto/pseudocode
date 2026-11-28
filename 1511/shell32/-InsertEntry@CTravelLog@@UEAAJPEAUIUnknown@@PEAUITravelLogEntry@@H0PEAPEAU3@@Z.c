/*
 * XREFs of ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803396C0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x180119844 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180119A14 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x180119B5C (--0CTravelEntry@@QEAA@H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180339FA0 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180339FE4 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x18033A754 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **ppv)
{
  __int64 v9; // rbx
  CTravelEntry *v10; // rax
  CTravelEntry *v11; // rsi
  struct CTravelEntry **v13; // rdx
  volatile signed __int32 *v14; // rdx
  int v15; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h] BYREF

  if ( ppv )
    *ppv = 0LL;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, (struct CTravelEntry **)SecuritySet);
  v9 = *(_QWORD *)SecuritySet;
  if ( !*(_QWORD *)SecuritySet )
  {
    v9 = *((_QWORD *)this + 4);
    *(_QWORD *)SecuritySet = v9;
  }
  v10 = (CTravelEntry *)DirectUI::HAllocAndZero((DirectUI *)0x90);
  if ( v10 )
    v11 = CTravelEntry::CTravelEntry(v10, 0);
  else
    v11 = 0LL;
  if ( !v11 )
    return 2147942414LL;
  if ( a4 )
  {
    v13 = (struct CTravelEntry **)(v9 + 120);
    if ( *(_QWORD *)(v9 + 120) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
      v9 = *(_QWORD *)SecuritySet;
    }
    CTravelEntry::SetPrev(v11, *v13);
    CTravelEntry::SetPrev((CTravelEntry *)v9, v11);
    if ( v9 == *((_QWORD *)this + 6) )
      *((_QWORD *)this + 6) = v11;
  }
  else
  {
    v14 = *(volatile signed __int32 **)(v9 + 128);
    if ( v14 )
    {
      _InterlockedIncrement(v14 + 8);
      v9 = *(_QWORD *)SecuritySet;
    }
    CTravelEntry::SetNext(v11, (struct CTravelEntry *)v14);
    CTravelEntry::SetNext((CTravelEntry *)v9, v11);
  }
  v15 = CTravelEntry::Update((void **)v11, a5, 0, 0);
  *((_DWORD *)this + 6) += CTravelEntry::Size(v11);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v17) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v15 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( ppv )
      return (unsigned int)QISearch(v11, &stru_180610910, &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, (void **)ppv);
  }
  return (unsigned int)v15;
}
