/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x1C01402B0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0056164 (WfpAleReauthorizeOutboundConnection.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpAleSecureSocketAdd @ 0x1C013E508 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0140140 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeConnectCompletion(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _SLIST_ENTRY *Next; // rbx
  int ProfileIdFromInterface; // eax
  int v6; // r8d
  unsigned __int16 v7; // dx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD v12[10]; // [rsp+C0h] [rbp-38h] BYREF

  v12[0] = 0;
  memset(&v12[2], 0, 0x20uLL);
  v3 = *((_QWORD *)&ListEntry[15].Next + 1);
  Next = ListEntry[1].Next;
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  if ( v3 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                               v3,
                               v2,
                               *((_QWORD *)&ListEntry[13].Next + 1),
                               (__int64)ListEntry[16].Next,
                               0LL);
  else
    ProfileIdFromInterface = 0;
  v6 = *((_DWORD *)&Next[1].Next + 2);
  v7 = *((_WORD *)&Next[2].Next + 4);
  *((_DWORD *)&Next[18].Next + 3) = ProfileIdFromInterface;
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           (__int64)Next,
                           v7,
                           v6,
                           0LL,
                           0,
                           *((_QWORD *)&ListEntry[13].Next + 1),
                           (unsigned __int16)ListEntry[14].Next,
                           (unsigned int *)((char *)&ListEntry[14].Next + 2),
                           WORD1(ListEntry[15].Next),
                           *((_QWORD *)&Next[4].Next + 1),
                           0LL,
                           (__int64)ListEntry,
                           0,
                           0,
                           *((_QWORD *)&ListEntry[15].Next + 1),
                           0,
                           16,
                           0,
                           (__int64)ListEntry[16].Next,
                           0LL,
                           0LL,
                           (__int64)Next[26].Next,
                           v12);
  if ( (_DWORD)result != 259 )
  {
    v9 = ListEntry[1].Next;
    if ( (int)result < 0
      || ((__int64)v9[2].Next & 0x4000) == 0
      || (result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)v9,
                                   *((_WORD *)&v9[2].Next + 4),
                                   (__int64)WfpAlepAuthorizeConnectSecureCompletion,
                                   ListEntry,
                                   0LL),
          (int)result < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v9[2], 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)result);
      v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v10 >= *(_DWORD *)authorizeContextPPLookasideList )
        v10 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      v11 = *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v10);
      if ( !*(_BYTE *)(v11 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)authorizeContextPPLookasideList,
          *(_QWORD *)(*((_QWORD *)authorizeContextPPLookasideList + 4) + 8 * v10));
      ++*(_DWORD *)(v11 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v11 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v11 + 56))(ListEntry, v11);
      }
    }
  }
  return result;
}
