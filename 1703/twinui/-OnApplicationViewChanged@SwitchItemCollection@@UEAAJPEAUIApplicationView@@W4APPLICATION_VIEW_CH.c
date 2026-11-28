/*
 * XREFs of ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800F20A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F1BC (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18031F230 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x18031F2D4 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::OnApplicationViewChanged(
        SwitchItemCollection *this,
        IApplicationView *pView,
        int change,
        IUnknown *__formal)
{
  HRESULT updated; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( change )
  {
    if ( change == 1 )
    {
      updated = SwitchItemCollection::_RemoveViewItem((SwitchItemCollection *)((char *)this - 136), pView);
      if ( updated < 0 )
      {
        v6 = 71;
        goto LABEL_15;
      }
    }
    else
    {
      if ( change <= 9 )
        return 0LL;
      if ( change <= 11 )
      {
        updated = SwitchItemCollection::_UpdateShowInSwitchers(
                    (SwitchItemCollection *)((char *)this - 136),
                    pView,
                    change == 10);
        if ( updated < 0 )
        {
          v6 = 75;
          goto LABEL_15;
        }
      }
      else
      {
        if ( change != 12 )
          return 0LL;
        updated = SwitchItemCollection::_UpdateThumbnailWindow((SwitchItemCollection *)((char *)this - 136), pView);
        if ( updated < 0 )
        {
          v6 = 78;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v6,
            "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
            updated);
        }
      }
    }
  }
  else
  {
    updated = SwitchItemCollection::_AddViewItem((SwitchItemCollection *)((char *)this - 136), pView);
    if ( updated < 0 )
    {
      v6 = 68;
      goto LABEL_15;
    }
  }
  return (unsigned int)updated;
}
