/*
 * XREFs of PerfpGetOrCreateQuery @ 0x180076F08
 * Callers:
 *     PerfpNotifyAndCollect @ 0x18007667C (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpFindQuery @ 0x1800770A0 (PerfpFindQuery.c)
 *     PerfpCreateQueryItem @ 0x1800770CC (PerfpCreateQueryItem.c)
 *     PerfpValidateMachineName @ 0x18007721C (PerfpValidateMachineName.c)
 *     PerfpReadNotificationData @ 0x1800772DC (PerfpReadNotificationData.c)
 *     PerfpFreeQuery @ 0x1800773E8 (PerfpFreeQuery.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerfpGetOrCreateQuery(__int64 *a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v4; // rbx
  __int64 Query; // rax
  int v9; // r9d
  __int64 result; // rax
  __int64 v11; // r14
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdi
  void *v18; // rax
  __int64 v19; // r15
  _QWORD *v20; // rax
  int v21; // r14d
  unsigned int QueryItem; // r12d
  __int64 v23; // rax
  __int64 v24; // rbp
  __int64 *v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v31; // [rsp+90h] [rbp+18h]

  v31 = a3;
  v4 = *(_QWORD *)(a2 + 176);
  Query = PerfpFindQuery(a2, a3);
  if ( Query )
  {
    if ( *(_DWORD *)(Query + 28) == v9 )
    {
      *a1 = Query;
      return 0LL;
    }
    --*(_DWORD *)(a2 + 152);
    v26 = *(_QWORD *)Query;
    v27 = *(_QWORD **)(Query + 8);
    if ( *(_QWORD *)(*(_QWORD *)Query + 8LL) != Query || *v27 != Query )
      __fastfail(3u);
    *v27 = v26;
    *(_QWORD *)(v26 + 8) = v27;
    PerfpFreeQuery(v4);
  }
  result = PerfpReadNotificationData(a2, 0LL, v29, &v30);
  if ( !(_DWORD)result )
  {
    v11 = v30;
    v12 = v29[0];
    v13 = PerfpValidateMachineName(v29[0], v30, 0LL);
    v14 = *(_QWORD *)(v4 + 48);
    if ( !v13 )
    {
      (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v12, v14);
      return 13LL;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, __int64))(v4 + 32))(56LL, v14);
    v16 = *(_QWORD *)(v4 + 48);
    v17 = v15;
    if ( v15 )
    {
      v18 = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64))(v4 + 32))(*(unsigned int *)(v11 + v12 - 4), v16);
      *(_QWORD *)(v17 + 16) = v18;
      if ( v18 )
      {
        memcpy_0(v18, (const void *)(v12 + *(unsigned int *)(v11 + v12 - 8)), *(unsigned int *)(v11 + v12 - 4));
        v19 = v12;
        *(_DWORD *)(v17 + 24) = *(_DWORD *)(v11 + v12 - 4);
        v20 = v31;
        *(_DWORD *)(v17 + 28) = a4;
        *(_QWORD *)(v17 + 32) = *v20;
        *(_QWORD *)(v17 + 48) = v17 + 40;
        *(_QWORD *)(v17 + 40) = v17 + 40;
        v21 = v11 - *(_DWORD *)(v11 + v12 - 16);
        if ( !v21 )
        {
LABEL_13:
          (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v12, *(_QWORD *)(v4 + 48));
          ++*(_DWORD *)(a2 + 152);
          v24 = a2 + 136;
          v25 = *(__int64 **)(v24 + 8);
          if ( *v25 != v24 )
            __fastfail(3u);
          *(_QWORD *)v17 = v24;
          *(_QWORD *)(v17 + 8) = v25;
          *v25 = v17;
          *(_QWORD *)(v24 + 8) = v17;
          *a1 = v17;
          return 0LL;
        }
        while ( 1 )
        {
          QueryItem = PerfpCreateQueryItem(v4, a2, v17, v19, v21);
          if ( QueryItem )
            break;
          v23 = *(unsigned int *)(v19 + 20);
          v19 += v23;
          v21 -= v23;
          if ( !v21 )
            goto LABEL_13;
        }
        (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v12, *(_QWORD *)(v4 + 48));
        PerfpFreeQuery(v4);
        return QueryItem;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v12, *(_QWORD *)(v4 + 48));
      v16 = *(_QWORD *)(v4 + 48);
      v28 = v17;
    }
    else
    {
      v28 = v12;
    }
    (*(void (__fastcall **)(__int64, __int64))(v4 + 40))(v28, v16);
    return 14LL;
  }
  return result;
}
