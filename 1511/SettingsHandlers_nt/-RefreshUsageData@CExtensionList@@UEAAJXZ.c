/*
 * XREFs of ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18021A690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802194E0 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18021C608 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 */

__int64 __fastcall CExtensionList::RefreshUsageData(CExtensionList *this)
{
  unsigned int v1; // r14d
  int v2; // ebx
  unsigned int v3; // esi
  void *v6; // [rsp+40h] [rbp+8h] BYREF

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
