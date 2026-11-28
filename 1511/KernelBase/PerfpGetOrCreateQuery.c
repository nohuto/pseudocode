/*
 * XREFs of PerfpGetOrCreateQuery @ 0x180075908
 * Callers:
 *     PerfpNotifyAndCollect @ 0x18007501C (PerfpNotifyAndCollect.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpFindQuery @ 0x180075ABC (PerfpFindQuery.c)
 *     PerfpCreateQueryItem @ 0x180075AE8 (PerfpCreateQueryItem.c)
 *     PerfpValidateMachineName @ 0x180075C3C (PerfpValidateMachineName.c)
 *     PerfpReadNotificationData @ 0x180075CFC (PerfpReadNotificationData.c)
 *     PerfpFreeQuery @ 0x180075E18 (PerfpFreeQuery.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall PerfpGetOrCreateQuery(__int64 *a1, __int64 a2, _QWORD *a3, int a4)
{
  __int64 v4; // rsi
  __int64 Query; // rax
  int v8; // r9d
  __int64 result; // rax
  __int64 v10; // r12
  __int64 v11; // rbp
  __int64 v12; // r14
  void *v13; // rax
  int v14; // r12d
  __int64 v15; // rbx
  unsigned int QueryItem; // edi
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  _QWORD v22[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v24; // [rsp+90h] [rbp+18h]
  int v25; // [rsp+98h] [rbp+20h]

  v25 = a4;
  v24 = a3;
  v4 = *(_QWORD *)(a2 + 176);
  Query = PerfpFindQuery(a2, a3);
  if ( Query )
  {
    if ( *(_DWORD *)(Query + 28) == v8 )
    {
      *a1 = Query;
      return 0LL;
    }
    --*(_DWORD *)(a2 + 152);
    v20 = *(_QWORD *)Query;
    v21 = *(_QWORD **)(Query + 8);
    if ( *(_QWORD *)(*(_QWORD *)Query + 8LL) != Query || *v21 != Query )
      __fastfail(3u);
    *v21 = v20;
    *(_QWORD *)(v20 + 8) = v21;
    PerfpFreeQuery(v4);
  }
  result = PerfpReadNotificationData(a2, 0LL, v22, &v23);
  if ( !(_DWORD)result )
  {
    v10 = v23;
    v11 = v22[0];
    if ( !(unsigned int)PerfpValidateMachineName(v22[0], v23, 0LL) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v11, *(_QWORD *)(v4 + 48));
      return 13LL;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v4 + 32))(56LL, *(_QWORD *)(v4 + 48));
    if ( v12 )
    {
      v13 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v4 + 32))(
                      *(unsigned int *)(v10 + v11 - 4),
                      *(_QWORD *)(v4 + 48));
      *(_QWORD *)(v12 + 16) = v13;
      if ( v13 )
      {
        memcpy_0(
          v13,
          (const void *)(v11 + *(unsigned int *)((unsigned int)v10 + v11 - 8)),
          *(unsigned int *)((unsigned int)v10 + v11 - 4));
        *(_DWORD *)(v12 + 24) = *(_DWORD *)((unsigned int)v10 + v11 - 4);
        *(_QWORD *)(v12 + 32) = *v24;
        *(_DWORD *)(v12 + 28) = v25;
        *(_QWORD *)(v12 + 48) = v12 + 40;
        *(_QWORD *)(v12 + 40) = v12 + 40;
        v14 = v10 - *(_DWORD *)((unsigned int)v10 + v11 - 16);
        v15 = v11;
        if ( !v14 )
        {
LABEL_13:
          (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v11, *(_QWORD *)(v4 + 48));
          ++*(_DWORD *)(a2 + 152);
          v18 = a2 + 136;
          v19 = *(__int64 **)(v18 + 8);
          *(_QWORD *)v12 = v18;
          *(_QWORD *)(v12 + 8) = v19;
          if ( *v19 != v18 )
            __fastfail(3u);
          *v19 = v12;
          *(_QWORD *)(v18 + 8) = v12;
          *a1 = v12;
          return 0LL;
        }
        while ( 1 )
        {
          QueryItem = PerfpCreateQueryItem(v4, a2, v12, v15, v14);
          if ( QueryItem )
            break;
          v17 = *(unsigned int *)(v15 + 20);
          v15 += v17;
          v14 -= v17;
          if ( !v14 )
            goto LABEL_13;
        }
        (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v11, *(_QWORD *)(v4 + 48));
        PerfpFreeQuery(v4);
        return QueryItem;
      }
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v11, *(_QWORD *)(v4 + 48));
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v12, *(_QWORD *)(v4 + 48));
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(v4 + 40))(v11, *(_QWORD *)(v4 + 48));
    }
    return 14LL;
  }
  return result;
}
