/*
 * XREFs of ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1804C95D8
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CABE4 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1804CE744 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x1803F5208 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1803F5234 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::AddElement(
        CEntranceAnimationScheduler *this,
        struct DirectUI::Element *a2)
{
  int inserted; // esi
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)this )
  {
    v5 = (_DWORD *)((char *)this + 24);
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 (__int64)this + 24,
                 *((_DWORD *)this + 6) & 0xFFFFFFF,
                 (__int64)a2);
    if ( inserted >= 0 )
    {
      v6 = *(_QWORD *)((char *)this + 4);
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   (_DWORD *)this + 12,
                   *((_DWORD *)this + 12) & 0xFFFFFFF,
                   &v8);
      if ( inserted < 0 )
      {
        *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
      }
      else
      {
        *v8 = v6;
        DirectUI::Element::SetVisible(a2, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)inserted;
}
