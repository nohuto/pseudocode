/*
 * XREFs of ??0Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18001BE80
 * Callers:
 *     ??$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001C2C4 (--$FrameModule_CreateImpl@VBanner@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVEle.c)
 * Callees:
 *     <none>
 */

Microsoft::Windows::FileExplorer::Banners::Banner *__fastcall Microsoft::Windows::FileExplorer::Banners::Banner::Banner(
        Microsoft::Windows::FileExplorer::Banners::Banner *this)
{
  DirectUI::Button::Button(this);
  *((_WORD *)this + 104) = 256;
  *(_QWORD *)this = &Microsoft::Windows::FileExplorer::Banners::Banner::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_BYTE *)this + 210) = 0;
  InitOnceExecuteOnce(
    &stru_1805F21B0,
    (PINIT_ONCE_FN)lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_,
    &Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled,
    0LL);
  return this;
}
