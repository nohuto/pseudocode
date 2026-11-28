/*
 * XREFs of ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18016C638
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016EE4C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180070D80 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x18016B670 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18016E654 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x180289538 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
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
  int PictureLibraryScope; // ebx
  const struct _GUID *v10; // rdx
  const unsigned __int16 *v11; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-99h]
  LPVOID v14; // [rsp+30h] [rbp-89h] BYREF
  __int64 v15; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-71h] BYREF
  GUID v18; // [rsp+50h] [rbp-69h]
  int v19; // [rsp+6Ch] [rbp-4Dh]
  int v20; // [rsp+70h] [rbp-49h]
  void *v21; // [rsp+B8h] [rbp-1h] BYREF
  IUnknown *v22; // [rsp+C0h] [rbp+7h] BYREF
  struct ICondition *v23; // [rsp+D0h] [rbp+17h] BYREF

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
    PictureLibraryScope = SystemSettings::Personalization::GetPictureLibraryScope(&v22, v8);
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
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        ((void (__fastcall *)(struct ICondition *))v23->lpVtbl->Release)(v23);
      }
      ((void (__fastcall *)(IUnknown *))v22->Release)(v22);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PictureLibraryScope;
}
