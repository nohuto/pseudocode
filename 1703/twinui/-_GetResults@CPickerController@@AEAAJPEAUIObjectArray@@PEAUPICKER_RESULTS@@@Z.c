/*
 * XREFs of ?_GetResults@CPickerController@@AEAAJPEAUIObjectArray@@PEAUPICKER_RESULTS@@@Z @ 0x1803A3B74
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x18039EF60 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_GetResults(
        CPickerController *this,
        IObjectArray *pGatheredResults,
        PICKER_RESULTS *pResults)
{
  int v5; // ebx
  IStreamedFileDataRequestedCallback **obj; // r8
  IStreamedFileDataRequestedCallback **v7; // rax
  CPickerController *cCallbacks; // [rsp+40h] [rbp+8h] OVERLAPPED BYREF
  CCoTaskMemPtr<IStreamedFileDataRequestedCallback *> sppCallbacks; // [rsp+48h] [rbp+10h] BYREF

  cCallbacks = this;
  v5 = pGatheredResults->GetCount(pGatheredResults, (unsigned int *)&cCallbacks);
  if ( v5 >= 0 )
  {
    obj = 0LL;
    sppCallbacks._obj = 0LL;
    if ( is_mul_ok((unsigned int)cCallbacks, 8uLL) )
    {
      v5 = CTCoAllocPolicy::Alloc(
             (void *)(unsigned int)cCallbacks,
             1,
             8LL * (unsigned int)cCallbacks,
             (void **)&sppCallbacks._obj);
      if ( v5 < 0
        || (v5 = pGatheredResults->QueryInterface(
                   pGatheredResults,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   (void **)&pResults->pResults),
            v5 < 0) )
      {
        obj = sppCallbacks._obj;
      }
      else
      {
        pResults->cCallbacks = (unsigned int)cCallbacks;
        v7 = sppCallbacks._obj;
        obj = 0LL;
        sppCallbacks._obj = 0LL;
        pResults->ppCallbacks = v7;
      }
    }
    else
    {
      v5 = -2147024362;
    }
    sppCallbacks._obj = 0LL;
    CoTaskMemFree(obj);
  }
  return (unsigned int)v5;
}
