/*
 * XREFs of ?_InsertButtonToBand@CCommandModuleInner@@AEAAJAEBU_GUID@@PEAVElement@DirectUI@@@Z @ 0x1801178B4
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180117450 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x18007E64C (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?IsRightSideCommand@@YAHAEBU_GUID@@@Z @ 0x18008EA08 (-IsRightSideCommand@@YAHAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandModuleInner::_InsertButtonToBand(
        CCommandModuleInner *this,
        const struct _GUID *a2,
        struct DirectUI::Element *a3)
{
  int v5; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rbp
  int *Children; // rax
  int IndexOf; // eax
  DirectUI::Value *v11; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)IsRightSideCommand(a2) )
  {
    v5 = -2147467259;
    v7 = StrToID(L"PreviewButton");
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( Descendent )
    {
      v11 = 0LL;
      Children = (int *)DirectUI::Element::GetChildren(this, &v11);
      if ( Children )
      {
        IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                    Children,
                    (__int64)Descendent);
        if ( IndexOf != -1 )
        {
          v5 = DirectUI::Element::Insert(this, a3, IndexOf + 1);
          if ( v5 >= 0 )
            v5 = DirectUI::Element::SetLayoutPos(a3, 2);
        }
      }
      CValuePtr::Release(&v11);
    }
  }
  else
  {
    return (unsigned int)DirectUI::Element::Add(this, a3);
  }
  return (unsigned int)v5;
}
