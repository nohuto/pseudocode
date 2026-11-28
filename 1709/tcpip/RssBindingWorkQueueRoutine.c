/*
 * XREFs of RssBindingWorkQueueRoutine @ 0x1C0216A20
 * Callers:
 *     <none>
 * Callees:
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 *     RssNsiNotifyInterfaceObject @ 0x1C021763C (RssNsiNotifyInterfaceObject.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     RssQueueResetInitialState @ 0x1C0243010 (RssQueueResetInitialState.c)
 */

void __fastcall RssBindingWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rax
  unsigned int v3; // edi
  _QWORD *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned int v8; // eax
  int v9; // ebp
  char v10; // r14
  char v11; // r15
  char v12; // bp
  char v13; // [rsp+70h] [rbp+8h] BYREF
  bool v14; // [rsp+78h] [rbp+10h] BYREF

  if ( a1 )
  {
    v1 = a1;
    v13 = 0;
    do
    {
      v2 = v1;
      v3 = 0;
      v1 = (_QWORD *)*v1;
      *v2 = 0LL;
      v4 = v2 - 15;
      KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
      v5 = *((_DWORD *)v4 + 32);
      v6 = v5 >> 1;
      v7 = v5 >> 2;
      v8 = v5 & 0xFFFFFFF0;
      v9 = *((_DWORD *)v4 + 32) >> 3;
      v10 = v6 & 1;
      *((_DWORD *)v4 + 32) = v8;
      v11 = v7 & 1;
      v12 = v9 & 1;
      if ( v12 )
      {
        if ( (v8 & 0x20) != 0 )
          v3 = 2;
        else
          v3 = (v8 & 0x10) != 0;
        *((_DWORD *)v4 + 32) = v8 & 0xFFFFFFCF;
      }
      KeReleaseMutex(&RssBindingListMutex, 0);
      if ( v10 )
        RssRefreshPortPresence(v4, &v13);
      if ( v11 )
        RssRefreshLinkState(v4, &v13);
      if ( v12 )
      {
        v14 = (v4[16] & 0x40) != 0;
        RssNsiNotifyInterfaceObject((char *)v4 + 52, &v14, v3);
      }
      if ( !*((_DWORD *)v4 + 33) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 33, 0xFFFFFFFF) == 1 )
      {
        ExFreeCacheAwareRundownProtection((PEX_RUNDOWN_REF_CACHE_AWARE)v4[5]);
        ExFreeCacheAwareRundownProtection((PEX_RUNDOWN_REF_CACHE_AWARE)v4[3]);
        ExFreePoolWithTag(v4, 0x42737352u);
      }
    }
    while ( v1 );
    if ( v13 )
      RssQueueResetInitialState();
  }
}
