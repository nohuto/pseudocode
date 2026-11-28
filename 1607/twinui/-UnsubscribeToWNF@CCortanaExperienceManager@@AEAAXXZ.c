/*
 * XREFs of ?UnsubscribeToWNF@CCortanaExperienceManager@@AEAAXXZ @ 0x18035D548
 * Callers:
 *     ?Close@CCortanaExperienceManager@@UEAAJXZ @ 0x18035BE80 (-Close@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCortanaExperienceManager::UnsubscribeToWNF(CCortanaExperienceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = *((_QWORD *)this + 100);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *((_QWORD *)this + 100) = 0LL;
  }
  v3 = *((_QWORD *)this + 101);
  if ( v3 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
    *((_QWORD *)this + 101) = 0LL;
  }
  v4 = *((_QWORD *)this + 102);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    *((_QWORD *)this + 102) = 0LL;
  }
  v5 = *((_QWORD *)this + 103);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    *((_QWORD *)this + 103) = 0LL;
  }
  v6 = *((_QWORD *)this + 104);
  if ( v6 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v6);
    *((_QWORD *)this + 104) = 0LL;
  }
}
