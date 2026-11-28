/*
 * XREFs of ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F9BC0
 * Callers:
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F99A0 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?Search@?$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z @ 0x1800F9D74 (-Search@-$CDSA_Base@UTRACKEDOPERATION@@@@QEBAHPEBUTRACKEDOPERATION@@HP6AH00_J@Z1I@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zqq @ 0x18044E2B4 (McTemplateU0zqq.c)
 */

__int64 __fastcall CTrackEvents::OperationEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v7; // r12
  HDSA *v9; // r14
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  _DWORD *ItemPtr; // rax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  HDSA v18; // rax
  int *v19; // rax
  __int64 pitem; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  int v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v4 = 0;
  v7 = a2;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_20;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventEnd, a2, a3, 1);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationEventStart, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = (HDSA *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (v18 = g_pfn_DSA_Create(16, 10), (*v9 = v18) != 0LL) )
  {
    if ( *v9 )
      v10 = *(_DWORD *)*v9;
    else
      v10 = 0;
    pitem = v7;
    v21 = a3;
    v22 = 1;
    v11 = CDSA_Base<TRACKEDOPERATION>::Search(a1 + 8, &pitem);
    v12 = v11;
    if ( v11 == -1 )
    {
      if ( !a4 )
        DSA_InsertItem(*v9, 0x7FFFFFFF, &pitem);
    }
    else
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*v9, v11);
      if ( a4 )
      {
        if ( a3 )
        {
          v15 = 1;
        }
        else
        {
          v14 = ItemPtr[3]-- == 1;
          v15 = v14;
        }
        if ( v15 )
          g_pfn_DSA_DeleteItem(*v9, v12);
      }
      else if ( !a3 )
      {
        ++ItemPtr[3];
      }
    }
    if ( v10 )
    {
      v16 = *v9 ? *(_DWORD *)*v9 : 0;
      if ( !v16 && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
    LODWORD(v7) = v23;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_20:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v4 = *v19;
    McTemplateU0zqq(a1, (unsigned int)&ShellTraceId_CTrackEvents_OperationQueueInfo, v7, v4, *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
