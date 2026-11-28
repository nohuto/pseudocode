/*
 * XREFs of ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x18017847C
 * Callers:
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801702E4 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180178400 (-GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x18016F4F4 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetSourceType(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  PWSTR v3; // rcx
  PWSTR ppszName; // [rsp+60h] [rbp+20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+70h] [rbp+30h] BYREF

  if ( !*(_DWORD *)(a1 + 240) )
  {
    *(_DWORD *)(a1 + 240) = 1;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHBindToFolderIDListParentEx(
           0LL,
           *(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 232) + 8LL),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv,
           &ppidlLast) >= 0 )
    {
      LODWORD(ppszName) = 0x1000000;
      if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, PWSTR *))(*(_QWORD *)ppv + 72LL))(
             ppv,
             1LL,
             &ppidlLast,
             &ppszName) >= 0 )
      {
        ppszName = 0LL;
        if ( SHGetNameFromIDList(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 232) + 8LL), SIGDN_FILESYSPATH, &ppszName) >= 0 )
        {
          v3 = ppszName;
          if ( ppszName && *ppszName )
          {
            *(_DWORD *)(a1 + 240) = SystemSettings::Personalization::IsCloudBrandNameFolder(ppszName, v2) + 1;
            v3 = ppszName;
          }
          else
          {
            *(_DWORD *)(a1 + 240) = 3;
          }
          CoTaskMemFree(v3);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return *(unsigned int *)(a1 + 240);
}
