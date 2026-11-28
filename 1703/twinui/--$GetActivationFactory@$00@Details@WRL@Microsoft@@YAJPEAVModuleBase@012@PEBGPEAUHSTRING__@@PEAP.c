/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180012C34
 * Callers:
 *     DllGetActivationFactory @ 0x180018250 (DllGetActivationFactory.c)
 * Callees:
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006B680 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18006B690 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800A7388 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SAPEBGXZ @ 0x1800CDBF0 (-InternalGetRuntimeClassName@InternalFeedbackBroker@Feedback@Internal@Windows@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassName@DesktopContactCardExperience@@SAPEBGXZ @ 0x1800CDC10 (-InternalGetRuntimeClassName@DesktopContactCardExperience@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SAPEBGXZ @ 0x1800CDC20 (-InternalGetRuntimeClassNameStatic@ContactCardExperienceContractRedirector@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SAPEBGXZ @ 0x1800CDC30 (-InternalGetRuntimeClassNameStatic@CContactManagerBroker@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ @ 0x1800CDC40 (-InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        const wchar_t *pActivatibleClassId,
        HSTRING ppFactory,
        IUnknown **a4)
{
  PCWSTR StringRawBuffer; // rbp
  const Microsoft::WRL::Details::CreatorMap **(__fastcall *GetMidEntryPointer)(Microsoft::WRL::Details::ModuleBase *); // rax
  const Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v10; // rbx
  const Microsoft::WRL::Details::CreatorMap **(__fastcall *GetLastEntryPointer)(Microsoft::WRL::Details::ModuleBase *); // rax
  const Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v13; // rsi
  int v14; // r8d
  int v15; // edx
  unsigned __int16 *v16; // rcx
  const wchar_t *(__fastcall *getRuntimeName)(); // rax
  const wchar_t *RuntimeClassNameStatic; // rax
  signed __int64 v19; // rax
  const Microsoft::WRL::Details::CreatorMap *v20; // r9
  int v22; // ebx
  int hasEmbedNull; // [rsp+30h] [rbp-68h] BYREF
  unsigned int currentFlags; // [rsp+34h] [rbp-64h] BYREF
  wchar_t pszParamName[20]; // [rsp+38h] [rbp-60h] BYREF

  *a4 = 0LL;
  if ( WindowsIsStringEmpty(ppFactory)
    || WindowsStringHasEmbeddedNull(ppFactory, &hasEmbedNull) < 0
    || hasEmbedNull == 1 )
  {
    v22 = -2147024809;
    wcscpy(pszParamName, L"pActivatibleClassId");
    RoOriginateErrorW(2147942487LL, 19LL, pszParamName);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(ppFactory, 0LL);
    GetMidEntryPointer = modulePtr->GetMidEntryPointer;
    if ( GetMidEntryPointer == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
      MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(modulePtr);
    else
      MidEntryPointer = GetMidEntryPointer(modulePtr);
    v10 = MidEntryPointer + 1;
    GetLastEntryPointer = modulePtr->GetLastEntryPointer;
    if ( GetLastEntryPointer == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
      LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(modulePtr);
    else
      LastEntryPointer = GetLastEntryPointer(modulePtr);
    v13 = LastEntryPointer;
    while ( v10 < v13 )
    {
      if ( *v10 )
      {
        getRuntimeName = (*v10)->activationId.getRuntimeName;
        if ( getRuntimeName == ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = ContactCardExperienceContractRedirector::InternalGetRuntimeClassNameStatic();
        }
        else if ( getRuntimeName == CContactManagerBroker::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CContactManagerBroker::InternalGetRuntimeClassNameStatic();
        }
        else if ( getRuntimeName == Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = Windows::Internal::Feedback::InternalFeedbackBroker::InternalGetRuntimeClassName();
        }
        else if ( getRuntimeName == CBrokeredLauncher::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CBrokeredLauncher::InternalGetRuntimeClassNameStatic();
        }
        else
        {
          RuntimeClassNameStatic = getRuntimeName == DesktopContactCardExperience::InternalGetRuntimeClassName
                                 ? DesktopContactCardExperience::InternalGetRuntimeClassName()
                                 : getRuntimeName();
        }
        v16 = (unsigned __int16 *)StringRawBuffer;
        v19 = (char *)RuntimeClassNameStatic - (char *)StringRawBuffer;
        do
        {
          v14 = *(unsigned __int16 *)((char *)v16 + v19);
          v15 = *v16 - v14;
          if ( v15 )
            break;
          ++v16;
        }
        while ( v14 );
        if ( !v15 )
        {
          v20 = *v10;
          currentFlags = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   modulePtr,
                   &currentFlags,
                   &GUID_00000035_0000_0000_c000_000000000046,
                   v20,
                   a4);
        }
      }
      ++v10;
    }
    v22 = -2147221231;
    RoOriginateError(2147746065LL, 0LL);
  }
  return v22;
}
