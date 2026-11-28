/*
 * XREFs of ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x180367D14
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803687DC (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180368C68 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18036A5AC (WPP_SF_qd.c)
 *     WPP_SF_qdd @ 0x18036A614 (WPP_SF_qdd.c)
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentSizeAndVersion(
        CObservableItemCollection *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  CPublishedItemsService *v8; // rcx
  int v10; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0;
  *a3 = 0;
  v4 = *((_QWORD *)this + 22);
  v5 = 0;
  if ( !v4 )
    goto LABEL_9;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
         v4,
         0LL,
         0LL,
         a2,
         &v10,
         a3);
  if ( v5 != -2147483638 && (v10 == 1 || *a2 && (*((_BYTE *)this + 312) & 1) == 0) )
    goto LABEL_9;
  *a2 = 0;
  v5 = -2147483638;
  *a3 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control )
    return v5;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, a3, this, -2147483638);
LABEL_9:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 )
    WPP_SF_qdd(*((_QWORD *)v8 + 2), a2, a3, this, *a2, v5);
  return v5;
}
