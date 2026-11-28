/*
 * XREFs of ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x1801842A8
 * Callers:
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x180183E44 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180565B50 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::RuntimeClassInitialize(StartPinUnpinContextMenu *this)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 48);
  *((_BYTE *)this + 64) = 0;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 6);
  Instance = CoCreateInstance(
               &GUID_ef54ca1a_1d2c_a774_27fa_d51e5a0bd755,
               0LL,
               3u,
               &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a,
               ppv);
  v3 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)(unsigned int)Instance);
  return v3;
}
