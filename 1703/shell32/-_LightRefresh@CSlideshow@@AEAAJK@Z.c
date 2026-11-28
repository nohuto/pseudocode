/*
 * XREFs of ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x1804BF7A4
 * Callers:
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18008FC0C (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x18008FD98 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BE9E4 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1804BF840 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

__int64 __fastcall CSlideshow::_LightRefresh(CSlideshow *this, unsigned int a2)
{
  unsigned int v2; // ebx
  CSlideshowWorker *Worker; // rsi
  __int64 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = 0;
  if ( (*((_BYTE *)this + 56) & 0x2B) == 0 )
  {
    Worker = CSlideshow::_GetWorker(this);
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      LODWORD(v7) = 0;
      v8 = (unsigned __int64)CSlideshowWorker::LightRefreshWorkItem;
      v9 = v7;
      v2 = CSlideshow::_QueueWorkItem(this, &v8, a2, 0LL, CSlideshowWorker::LightRefreshWorkItem, 0LL, (_DWORD)v7);
      CSlideshowWorker::Release(Worker);
    }
  }
  return v2;
}
