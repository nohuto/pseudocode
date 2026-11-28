/*
 * XREFs of ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18014D8B0
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F838 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x18014CB64 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 *     SHCreateSingleKindList @ 0x180207BB8 (SHCreateSingleKindList.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x18027361C (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
        SystemSettings::Personalization *this,
        struct _ITEMIDLIST **a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  struct IScope **v8; // rdx
  int PictureLibraryScope; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-A9h]
  LPVOID v14; // [rsp+30h] [rbp-99h] BYREF
  __int64 v15; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-89h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-81h] BYREF
  GUID v18; // [rsp+50h] [rbp-79h]
  int v19; // [rsp+6Ch] [rbp-5Dh]
  int v20; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+B8h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+C0h] [rbp-9h] BYREF
  struct ICondition *v23; // [rsp+D0h] [rbp+7h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(v16, 0, 0xB0uLL);
  v7 = -1LL;
  v19 = -1;
  v18 = FOLDERTYPEID_Pictures;
  v20 = -1;
  do
    ++v7;
  while ( *((_WORD *)a2 + v7) );
  PictureLibraryScope = _AllocStringWorker<CTCoAllocPolicy>(
                          v6,
                          v5,
                          (const unsigned __int16 *)a2,
                          v7,
                          (__int64)ppv,
                          (STRSAFE_LPWSTR *)&pv);
  if ( PictureLibraryScope >= 0 )
  {
    PictureLibraryScope = SystemSettings::Personalization::GetPictureLibraryScope(&ppunk, v8);
    if ( PictureLibraryScope >= 0 )
    {
      PictureLibraryScope = GetImageFileExtensionFilterCondition(&v23);
      if ( PictureLibraryScope >= 0 )
      {
        PictureLibraryScope = SHCreateSingleKindList(v11, v10, &v21);
        if ( PictureLibraryScope >= 0 )
        {
          PictureLibraryScope = CoCreateInstance(
                                  &CLSID_SearchIDListFactory,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v14);
          if ( PictureLibraryScope >= 0 )
          {
            PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
                                    v14,
                                    v16,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v15);
            if ( PictureLibraryScope >= 0 )
            {
              PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, SystemSettings::Personalization *))(*(_QWORD *)v14 + 40LL))(
                                      v14,
                                      v15,
                                      0LL,
                                      this);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ((void (__fastcall *)(struct ICondition *))v23->lpVtbl->Release)(v23);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PictureLibraryScope;
}
