/*
 * XREFs of ?RuntimeClassInitialize@CDeferredCollectionSink@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x18027F060
 * Callers:
 *     ??$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionSink@@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Z @ 0x18027DAC4 (--$MakeAndInitialize@VCDeferredCollectionSink@@V1@AEAPEAUIItemCollection@@AEAPEAUIUnknown@@@Deta.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDeferredCollectionSink::RuntimeClassInitialize(
        CDeferredCollectionSink *this,
        struct IItemCollection *a2,
        struct IUnknown *a3)
{
  *((_DWORD *)this + 20) = GetCurrentThreadId();
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_ab481469_2d98_42d2_9ddf_9161e8bd44b1,
         (char *)this + 64) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_9fe77996_6593_47c2_8eb1_3fcad33189e1,
         (char *)this + 72) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 16LL))(*((_QWORD *)this + 9));
  return (*(__int64 (__fastcall **)(struct IItemCollection *, CDeferredCollectionSink *, char *))(*(_QWORD *)a2 + 112LL))(
           a2,
           this,
           (char *)this + 56);
}
