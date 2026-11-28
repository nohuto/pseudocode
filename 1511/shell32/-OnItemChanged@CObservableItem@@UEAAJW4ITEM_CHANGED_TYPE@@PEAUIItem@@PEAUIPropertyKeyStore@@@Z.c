/*
 * XREFs of ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803D08D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1803D006C (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x1803D3664 (-_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyS.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x1803D55C0 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803D5654 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CObservableItem::OnItemChanged(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  const PROPERTYKEY *v8; // r8
  const PROPERTYKEY *v9; // rdx
  unsigned int i; // esi
  int v12; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v13; // [rsp+28h] [rbp-50h] BYREF

  v6 = *(_QWORD *)(a1 + 152);
  if ( v6 && (__int64)(*(_QWORD *)(v6 + 24) - *(_QWORD *)(v6 + 16)) >> 3 )
  {
    if ( (unsigned int)IsItemAGroup(*(struct IItem **)(a1 + 80)) && *(_QWORD *)(a1 + 184) )
    {
      if ( a4 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 24LL))(a4, &v12) >= 0 )
        {
          for ( i = 0; (int)i < v12; ++i )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)a4 + 32LL))(a4, i, &v13) >= 0 )
              CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), &v13, &PKEY_Null);
          }
        }
      }
      else
      {
        v8 = &PKEY_Null;
        if ( (a2 & 0xC) != 0 )
        {
          v9 = &PKEY_Thumbnail;
        }
        else
        {
          v9 = &PKEY_Null;
          if ( (a2 & 0x12) == 0 )
            v8 = &PKEY_Thumbnail;
        }
        CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), v9, v8);
      }
    }
    else
    {
      CObservableItem::_SendItemChangedNotification((CObservableItem *)(a1 - 56));
    }
  }
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 128), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 112), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 120), a2, a4);
  return 0LL;
}
