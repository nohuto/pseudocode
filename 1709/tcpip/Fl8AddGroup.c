/*
 * XREFs of Fl8AddGroup @ 0x1C001A470
 * Callers:
 *     <none>
 * Callees:
 *     FlpHash @ 0x1C001A6BC (FlpHash.c)
 *     FlpCreateGroup @ 0x1C001A748 (FlpCreateGroup.c)
 *     FlpDeleteGroupUnderLock @ 0x1C009B8AC (FlpDeleteGroupUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v4; // rdx
  size_t v5; // r12
  _QWORD **v6; // rdi
  _QWORD *i; // r14
  _QWORD *v8; // rbx
  __int64 Group; // rax
  __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r13
  _QWORD *v16; // rdi
  __int64 v17; // rsi
  _QWORD *v18; // rax
  __int64 result; // rax
  unsigned int v20; // edi
  __int64 v21; // [rsp+20h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE Buf2[32]; // [rsp+40h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1[2] + 40);
  v4 = *(_QWORD *)(v3 + 32);
  v5 = *(unsigned __int8 *)(v3 + 986);
  *(_QWORD *)a1[5] = 0LL;
  if ( (*(unsigned int (__fastcall **)(_BYTE *, __int64, __int64))(v4 + 496))(Buf2, a1[4], v3) )
    return 3221225473LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 40), &LockHandle);
  while ( *(_DWORD *)(v3 + 48) )
    ;
  v6 = (_QWORD **)(v3 + 16 * ((unsigned int)FlpHash(Buf2, (unsigned __int16)v5) + 15LL));
  for ( i = *v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i - 2;
    if ( !memcmp((char *)i + 18, Buf2, v5) )
      goto LABEL_7;
  }
  v8 = 0LL;
LABEL_7:
  if ( v8 )
  {
    ++*((_WORD *)v8 + 16);
LABEL_11:
    if ( !*((_BYTE *)v8 + 8) )
    {
LABEL_18:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      result = v2;
      *(_QWORD *)a1[5] = v8;
      return result;
    }
    v14 = *a1;
    v15 = a1[1];
    v21 = a1[3];
    v16 = (_QWORD *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 528LL));
    if ( v16 )
    {
      if ( (*(_DWORD *)(v3 + 148) & 0x20) != 0 )
      {
LABEL_16:
        v16[3] = v8;
        v16[2] = FlpSerializedNdisAddGroupWorker;
        v17 = v3 + 104;
        v16[4] = v21;
        v16[5] = v15;
        v16[6] = v14;
        v18 = *(_QWORD **)(v17 + 8);
        if ( *v18 != v17 )
          __fastfail(3u);
        *v16 = v17;
        v2 = 259;
        v16[1] = v18;
        *v18 = v16;
        *(_QWORD *)(v17 + 8) = v16;
        goto LABEL_18;
      }
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 64), 1u) )
      {
        *(_DWORD *)(v3 + 148) |= 0x20u;
        IoQueueWorkItem(
          *(PIO_WORKITEM *)(v3 + 96),
          (PIO_WORKITEM_ROUTINE)FlpSerializedNdisRequestWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)v3);
        goto LABEL_16;
      }
      FsbFree(v16);
      v20 = -1073741738;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_27b51b313e90329d4f6ae8a8331eda15_Traceguids);
      }
      v20 = -1073741670;
    }
    FlpDeleteGroupUnderLock(v3, v8);
    goto LABEL_32;
  }
  Group = FlpCreateGroup(v3, Buf2);
  v8 = (_QWORD *)Group;
  if ( Group )
  {
    v10 = 16LL * (unsigned int)FlpHash(Group + 34, (unsigned __int16)v5);
    v11 = v8 + 2;
    v12 = v10 + v3 + 240;
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
      __fastfail(3u);
    *v11 = v13;
    v8[3] = v12;
    *(_QWORD *)(v13 + 8) = v11;
    *(_QWORD *)v12 = v11;
    ++*(_DWORD *)(v3 + 232);
    goto LABEL_11;
  }
  v20 = -1073741670;
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v20;
}
