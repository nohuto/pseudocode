/*
 * XREFs of ??0CLPInstallProgressHandler@@QEAA@XZ @ 0x18011A348
 * Callers:
 *     ??$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLPInstallProgressHandler@@@12@XZ @ 0x180116D68 (--$Make@VCLPInstallProgressHandler@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLPInstallProgressHan.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

CLPInstallProgressHandler *__fastcall CLPInstallProgressHandler::CLPInstallProgressHandler(
        CLPInstallProgressHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILanguagePackProgressEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CLPInstallProgressHandler::`vftable';
  return this;
}
