/*
 * XREFs of ?Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z @ 0x180482320
 * Callers:
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180481D28 (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 */

signed int __fastcall CMultiComplete::Initialize(
        DWORD_PTR dwRefData,
        HWND hWnd,
        IUnknown *punk,
        struct IMultiCompleteCallback *a4)
{
  signed int result; // eax
  __int64 v7; // rax
  __int64 v8; // rax

  result = -2147024809;
  if ( hWnd )
  {
    if ( a4 )
    {
      if ( punk )
      {
        *(_QWORD *)(dwRefData + 40) = hWnd;
        *(_QWORD *)(dwRefData + 56) = a4;
        IUnknown_Set((IUnknown **)(dwRefData + 48), punk);
        v7 = SHCreateWorkerWindowW(CMultiComplete::s_NotifyWindowProc, -3LL, 0LL, 0LL, 0LL, dwRefData);
        *(_QWORD *)(dwRefData + 24) = v7;
        if ( v7 || (result = ResultFromKnownLastError(), result >= 0) )
        {
          v8 = *(_QWORD *)(dwRefData + 24);
          *(_QWORD *)(dwRefData + 128) = v8;
          *(_QWORD *)(dwRefData + 96) = v8;
          return !SetWindowSubclass(hWnd, CMultiComplete::s_EditSubclassProc, 0LL, dwRefData) ? 0x80004005 : 0;
        }
      }
    }
  }
  return result;
}
