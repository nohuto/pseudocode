/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18017FFFC
 * Callers:
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_CorpDeviceResult@@@Z @ 0x180181E24 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HPEAW4_Corp.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801823FC (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDAA0 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EFC60 (-get_IsSetByGroupPolicy@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
