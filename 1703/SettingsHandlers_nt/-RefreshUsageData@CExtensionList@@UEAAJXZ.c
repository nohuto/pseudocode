/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18022F700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18022CD90 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x180233474 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int v1; // ebp
  int v2; // ebx
  unsigned int v3; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 10);
  v2 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= v1 )
      break;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    v2 = CExtensionList::GetAt(
           (CExtensionList *)((char *)this + 16),
           v3,
           &GUID_9d6d06d7_227e_44d9_a7a8_04e0119577a5,
           &v6);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 24LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    ++v3;
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
    return (unsigned int)CExtensionList::_RecordUsageDataLastWriteTime(this);
  return (unsigned int)v2;
}
