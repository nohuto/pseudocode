/*
 * XREFs of ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18036A940
 * Callers:
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180365930 (-GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?get_Size@CObservableItemCollection@@UEAAJPEAI@Z @ 0x18036C880 (-get_Size@CObservableItemCollection@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180369E6C (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x18036BE60 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_q @ 0x18036C95C (WPP_SF_q.c)
 */

__int64 __fastcall CObservableItemCollection::_GetSnapshotSize(CObservableItemCollection *this, unsigned int *a2)
{
  int CurrentSizeAndVersion; // eax
  char v5; // al
  __int64 v6; // rax
  __int64 result; // rax

  if ( !*((_BYTE *)this + 313) )
  {
    *((_BYTE *)this + 313) = 1;
    CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                              this,
                              (unsigned int *)this + 73,
                              (unsigned int *)this + 75);
    *((_DWORD *)this + 74) = CurrentSizeAndVersion;
    v5 = CurrentSizeAndVersion == -2147483638;
    if ( *((_BYTE *)this + 312) != v5 )
    {
      *((_BYTE *)this + 312) = v5;
      CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
    }
    if ( *((int *)this + 74) >= 0 )
    {
      v6 = *((_QWORD *)this + 20);
      if ( v6 )
        *(_BYTE *)(v6 + 101) = 1;
    }
  }
  *a2 = *((_DWORD *)this + 73);
  result = *((unsigned int *)this + 74);
  if ( (int)result < 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_81eed3dba5a23e36bc13c4bfd2426dc8_Traceguids, this);
    }
    *a2 = 0;
    return 0LL;
  }
  return result;
}
