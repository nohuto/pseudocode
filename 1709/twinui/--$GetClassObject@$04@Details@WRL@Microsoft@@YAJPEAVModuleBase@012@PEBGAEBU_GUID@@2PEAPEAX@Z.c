/*
 * XREFs of ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180162034
 * Callers:
 *     DllGetClassObject @ 0x18005B1C0 (DllGetClassObject.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<5>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *clsid,
        const _GUID *riid,
        const _GUID *ppv,
        void **modulePtr_0)
{
  void **v5; // r14
  const Microsoft::WRL::Details::CreatorMap **v9; // rdi
  const Microsoft::WRL::Details::CreatorMap **v10; // rax
  const _GUID *v11; // rdx
  __int64 v12; // rcx
  const Microsoft::WRL::Details::CreatorMap *v14; // rdx
  const wchar_t *currentFlags; // [rsp+58h] [rbp+10h] BYREF

  currentFlags = clsid;
  v5 = modulePtr_0;
  *modulePtr_0 = 0LL;
  v9 = modulePtr->GetFirstEntryPointer(modulePtr) + 1;
  v10 = modulePtr->GetMidEntryPointer(modulePtr);
  while ( 1 )
  {
    if ( v9 >= v10 )
      return 2147746065LL;
    if ( *v9 )
    {
      v11 = (*v9)->activationId.clsid;
      v12 = *(_QWORD *)&v11->Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&v11->Data1 == *(_QWORD *)&riid->Data1 )
        v12 = *(_QWORD *)v11->Data4 - *(_QWORD *)riid->Data4;
      if ( !v12 )
        break;
    }
    ++v9;
  }
  v14 = *v9;
  LODWORD(currentFlags) = 5;
  return ((__int64 (__fastcall *)(const wchar_t **, const Microsoft::WRL::Details::CreatorMap *, const _GUID *, void **))v14->factoryCreator)(
           &currentFlags,
           v14,
           ppv,
           v5);
}
