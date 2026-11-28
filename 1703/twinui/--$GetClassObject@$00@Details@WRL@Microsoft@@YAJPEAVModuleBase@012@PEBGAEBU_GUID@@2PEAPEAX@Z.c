/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1800A72B0
 * Callers:
 *     DllGetClassObject @ 0x1800BA450 (DllGetClassObject.c)
 * Callees:
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006B690 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006B6A0 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800A7388 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *clsid,
        const _GUID *riid,
        const _GUID *ppv,
        void **modulePtr_0)
{
  IUnknown **ppFactory; // r14
  __int64 (*GetFirstEntryPointer)(void); // rax
  const Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v11; // rbx
  const Microsoft::WRL::Details::CreatorMap **(__fastcall *GetMidEntryPointer)(Microsoft::WRL::Details::ModuleBase *); // rax
  const Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v14; // rdx
  const Microsoft::WRL::Details::CreatorMap *v15; // r9
  const _GUID *v16; // rcx
  __int64 v17; // rax
  const wchar_t *currentFlags; // [rsp+58h] [rbp+10h] BYREF

  currentFlags = clsid;
  ppFactory = (IUnknown **)modulePtr_0;
  *modulePtr_0 = 0LL;
  GetFirstEntryPointer = (__int64 (*)(void))modulePtr->GetFirstEntryPointer;
  if ( (char *)GetFirstEntryPointer == (char *)Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(modulePtr);
  else
    FirstEntryPointer = (const Microsoft::WRL::Details::CreatorMap **)GetFirstEntryPointer();
  v11 = FirstEntryPointer + 1;
  GetMidEntryPointer = modulePtr->GetMidEntryPointer;
  if ( GetMidEntryPointer == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(modulePtr);
  else
    MidEntryPointer = GetMidEntryPointer(modulePtr);
  v14 = MidEntryPointer;
  if ( v11 >= MidEntryPointer )
    return -2147221231;
  while ( 1 )
  {
    v15 = *v11;
    if ( *v11 )
    {
      v16 = v15->activationId.clsid;
      v17 = *(_QWORD *)&v16->Data1 - *(_QWORD *)&riid->Data1;
      if ( *(_QWORD *)&v16->Data1 == *(_QWORD *)&riid->Data1 )
        v17 = *(_QWORD *)v16->Data4 - *(_QWORD *)riid->Data4;
      if ( !v17 )
        break;
    }
    if ( ++v11 >= v14 )
      return -2147221231;
  }
  LODWORD(currentFlags) = 1;
  return Microsoft::WRL::Details::GetCacheEntry(modulePtr, (unsigned int *)&currentFlags, ppv, v15, ppFactory);
}
