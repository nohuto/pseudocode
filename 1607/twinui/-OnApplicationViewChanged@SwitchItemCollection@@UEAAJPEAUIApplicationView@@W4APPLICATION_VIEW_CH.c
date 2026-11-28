/*
 * XREFs of ?OnApplicationViewChanged@SwitchItemCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180040530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180149010 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180428A10 (-_RemoveViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180428A88 (-_UpdateShowInSwitchers@SwitchItemCollection@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x180428B34 (-_UpdateThumbnailWindow@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall SwitchItemCollection::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  int updated; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a3 == 1 )
    {
      updated = SwitchItemCollection::_RemoveViewItem((SwitchItemCollection *)(a1 - 136), a2);
      v5 = updated;
      if ( updated < 0 )
      {
        v6 = 71LL;
        goto LABEL_15;
      }
    }
    else
    {
      if ( a3 <= 9 )
        return 0LL;
      if ( a3 <= 11 )
      {
        updated = SwitchItemCollection::_UpdateShowInSwitchers((SwitchItemCollection *)(a1 - 136), a2, a3 == 10);
        v5 = updated;
        if ( updated < 0 )
        {
          v6 = 75LL;
          goto LABEL_15;
        }
      }
      else
      {
        if ( a3 != 12 )
          return 0LL;
        updated = SwitchItemCollection::_UpdateThumbnailWindow((SwitchItemCollection *)(a1 - 136), a2);
        v5 = updated;
        if ( updated < 0 )
        {
          v6 = 78LL;
LABEL_15:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v6,
            (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
            (const char *)(unsigned int)updated,
            v7);
        }
      }
    }
  }
  else
  {
    updated = SwitchItemCollection::_AddViewItem((SwitchItemCollection *)(a1 - 136), a2);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 68LL;
      goto LABEL_15;
    }
  }
  return v5;
}
