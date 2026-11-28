/*
 * XREFs of RssBindingWorkQueueRoutine @ 0x1C01F0090
 * Callers:
 *     <none>
 * Callees:
 *     RssDereferenceBinding @ 0x1C00A3248 (RssDereferenceBinding.c)
 *     RssNsiNotifyInterfaceObject @ 0x1C01EF1C8 (RssNsiNotifyInterfaceObject.c)
 *     RssRefreshLinkState @ 0x1C01F01B8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 *     RssQueueResetInitialState @ 0x1C0219DDC (RssQueueResetInitialState.c)
 */

void __fastcall RssBindingWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rax
  int v3; // edi
  _DWORD *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  unsigned int v8; // eax
  int v9; // ebp
  char v10; // r15
  char v11; // r14
  char v12; // bp
  char v13; // [rsp+60h] [rbp+8h] BYREF
  bool v14; // [rsp+68h] [rbp+10h] BYREF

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
      v5 = v4[32];
      v6 = v5 >> 1;
      v7 = v5 >> 2;
      v8 = v5 & 0xFFFFFFF0;
      v9 = v4[32] >> 3;
      v10 = v6 & 1;
      v4[32] = v8;
      v11 = v7 & 1;
      v12 = v9 & 1;
      if ( v12 )
      {
        if ( (v8 & 0x20) != 0 )
          v3 = 2;
        else
          v3 = (v8 & 0x10) != 0;
        v4[32] = v8 & 0xFFFFFFCF;
      }
      KeReleaseMutex(&RssBindingListMutex, 0);
      if ( v10 )
        RssRefreshPortPresence(v4, &v13);
      if ( v11 )
        RssRefreshLinkState(v4, &v13);
      if ( v12 )
      {
        v14 = (v4[32] & 0x40) != 0;
        RssNsiNotifyInterfaceObject((__int64)(v4 + 13), (__int64)&v14, v3);
      }
      RssDereferenceBinding(v4);
    }
    while ( v1 );
    if ( v13 )
      RssQueueResetInitialState();
  }
}
