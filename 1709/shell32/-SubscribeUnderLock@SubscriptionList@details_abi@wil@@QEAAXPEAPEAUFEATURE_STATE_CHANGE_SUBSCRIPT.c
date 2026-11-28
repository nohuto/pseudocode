/*
 * XREFs of ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x1800452F0
 * Callers:
 *     ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180044ED0 (-WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_.c)
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z @ 0x180045470 (-SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRI.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // r11
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  HANDLE ProcessHeap; // rax
  char *v14; // rax
  char *v15; // rsi
  const void *v16; // r8
  rsize_t v17; // r14
  char *v18; // rbp
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v19; // rax
  HANDLE v20; // rax
  __int128 Source; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v7 = *((_QWORD *)this + 6) - *((_QWORD *)this + 5);
  if ( v7 >> 4 )
  {
    v8 = (_QWORD *)*((_QWORD *)this + 5);
    v9 = v8;
    while ( *v9 )
    {
      ++v5;
      v9 += 2;
      if ( v5 >= v7 >> 4 )
        goto LABEL_5;
    }
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    *(_OWORD *)&v8[2 * v5] = Source;
    v19 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v5 + 1);
  }
  else
  {
LABEL_5:
    v10 = *((_QWORD *)this + 7) - *((_QWORD *)this + 5);
    *(_QWORD *)&Source = a3;
    *((_QWORD *)&Source + 1) = a4;
    if ( v7 + 16 >= v10 )
    {
      v11 = 16LL;
      if ( 2 * v10 > 0x10 )
        v11 = 2 * v10;
      if ( v10 < v11 )
      {
        v12 = (v11 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        ProcessHeap = GetProcessHeap();
        v14 = (char *)HeapAlloc(ProcessHeap, 0, v12);
        v15 = v14;
        if ( !v14 )
          return;
        v16 = (const void *)*((_QWORD *)this + 5);
        v17 = *((_QWORD *)this + 6) - (_QWORD)v16;
        memcpy_s(v14, v12, v16, v17);
        v18 = (char *)*((_QWORD *)this + 8);
        if ( v15 != v18 )
        {
          if ( v18 )
          {
            v20 = GetProcessHeap();
            HeapFree(v20, 0, v18);
          }
          *((_QWORD *)this + 8) = v15;
        }
        *((_QWORD *)this + 5) = v15;
        *((_QWORD *)this + 6) = &v15[v17];
        *((_QWORD *)this + 7) = &v15[v12];
      }
    }
    memcpy_s(
      *((void *const *)this + 6),
      (*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) & -(__int64)(*((_QWORD *)this + 6) < *((_QWORD *)this + 7)),
      &Source,
      0x10uLL);
    *((_QWORD *)this + 6) += 16LL;
    v19 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4);
  }
  *a2 = v19;
}
