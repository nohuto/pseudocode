/*
 * XREFs of ?v_ShutdownServices@CNotificationManager@@MEAAJPEAUIProfferService@@@Z @ 0x1804516A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ @ 0x180132720 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_WnsUserService@@@wil@@SA_NXZ.c)
 */

__int64 __fastcall CNotificationManager::v_ShutdownServices(
        CNotificationManager *this,
        struct IProfferService *a2,
        enum FEATURE_CHANGE_TIME a3)
{
  void *v4; // rcx
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  if ( !wil::Feature<__WilFeatureTraits_Feature_WnsUserService>::__private_IsEnabled(
          (__int64)this,
          (unsigned int)a2,
          a3) )
  {
    v4 = (void *)*((_QWORD *)this + 14);
    if ( v4 )
      SetEvent(v4);
  }
  Buffer = 0;
  RtlPublishWnfStateData(WNF_WPN_USER_PLATFORM_READY, 0LL, &Buffer, 4u, 0LL);
  return 0LL;
}
