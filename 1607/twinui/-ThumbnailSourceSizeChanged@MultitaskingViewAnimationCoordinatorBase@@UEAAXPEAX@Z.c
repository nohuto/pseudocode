/*
 * XREFs of ?ThumbnailSourceSizeChanged@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAX@Z @ 0x180010BF0
 * Callers:
 *     ?ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z @ 0x180010050 (-ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_42e35710cb658468bd263d84dbbe724b_@@@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_42e35710cb658468bd263d84dbbe724b_@@AEBQEAUHWND__@@AEAUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@@Z @ 0x1800101A0 (--$s_EnumAdaptor@V_lambda_42e35710cb658468bd263d84dbbe724b_@@@-$CSimpleHashTable@PEAUHWND__@@UTh.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::ThumbnailSourceSizeChanged(
        MultitaskingViewAnimationCoordinatorBase *this,
        void *a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = 1;
  if ( *((_QWORD *)this + 9) )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 15) )
        break;
      if ( *(_DWORD *)(*((_QWORD *)this + 9) + 32LL * v4) == 1 )
        v3 = CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_42e35710cb658468bd263d84dbbe724b_>();
      ++v4;
    }
    while ( v3 );
  }
}
