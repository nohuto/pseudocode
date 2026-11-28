/*
 * XREFs of ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007193C
 * Callers:
 *     SubscribeStateChangeNotification @ 0x1800718F0 (SubscribeStateChangeNotification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateChangeNotification::Subscribe(WNF_STATE_NAME *this, void (*a2)(void *), WNF_STATE_NAME a3)
{
  unsigned int v3; // ebx
  WNF_STATE_NAME v4; // rdx
  int v5; // eax

  v3 = 0;
  if ( this[3] )
  {
    return 183;
  }
  else
  {
    *this = (WNF_STATE_NAME)a2;
    v4 = this[2];
    this[1] = a3;
    v5 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)&this[3],
           v4,
           0,
           StateChangeNotification::WnfCallBack,
           this,
           0LL,
           0,
           1u);
    if ( v5 < 0 )
      return RtlNtStatusToDosErrorNoTeb(v5);
  }
  return v3;
}
