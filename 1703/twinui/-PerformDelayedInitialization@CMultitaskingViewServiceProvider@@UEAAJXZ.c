/*
 * XREFs of ?PerformDelayedInitialization@CMultitaskingViewServiceProvider@@UEAAJXZ @ 0x18008C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18008B94C (-_CreateHotKeyHandler@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18008BA68 (-_StartMTVThread@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::PerformDelayedInitialization(
        CMultitaskingViewServiceProvider *this)
{
  CMultitaskingViewServiceProvider *v1; // rdi
  HRESULT started; // eax
  unsigned int v3; // ebx
  HRESULT HotKeyHandler; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CMultitaskingViewServiceProvider *)((char *)this - 16);
  started = CMultitaskingViewServiceProvider::_StartMTVThread((CMultitaskingViewServiceProvider *)((char *)this - 16));
  v3 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x98u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      started);
  }
  else
  {
    HotKeyHandler = CMultitaskingViewServiceProvider::_CreateHotKeyHandler(v1);
    v3 = HotKeyHandler;
    if ( HotKeyHandler < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Bu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        HotKeyHandler);
  }
  return v3;
}
