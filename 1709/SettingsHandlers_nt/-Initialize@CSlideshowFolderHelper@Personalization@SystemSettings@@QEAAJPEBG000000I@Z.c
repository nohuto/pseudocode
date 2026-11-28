/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x18016F258
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18016CC80 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180171CD0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        void **this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *Src,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  *(_WORD *)this = 0;
  std::wstring::assign(this + 67, a2);
  std::wstring::assign(this + 71, L"SlideshowSourceDirectoriesSet");
  std::wstring::assign(this + 75, L"SlideshowDirectoryPath");
  std::wstring::assign(this + 79, Src);
  std::wstring::assign(this + 83, L"SlideshowErrorCode");
  std::wstring::assign(this + 87, a7);
  std::wstring::assign(this + 91, a8);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
