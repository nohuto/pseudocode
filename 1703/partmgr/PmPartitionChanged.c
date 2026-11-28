/*
 * XREFs of PmPartitionChanged @ 0x1C001F73C
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PmPartitionChanged(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  __int64 v5; // rax
  _IRP *v6; // rcx
  __int64 v7; // rax
  _IRP *v8; // rdx
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  result = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( *(_QWORD *)(a2 + 56) )
  {
    v11 = *(_QWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a1 + 32);
    v6 = *(_IRP **)(a1 + 832);
    v12 = v5;
    IoReuseIrp(v6, -1073741637);
    v7 = *(_QWORD *)(a1 + 832);
    --*(_BYTE *)(v7 + 67);
    *(_QWORD *)(v7 + 184) -= 72LL;
    v8 = *(_IRP **)(a1 + 832);
    v9 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v10 = *((_QWORD *)v8 + 23);
    *(_BYTE *)v10 = 15;
    *((_QWORD *)v8 + 3) = &v11;
    *(_DWORD *)(v10 + 8) = 0;
    *(_DWORD *)(v10 + 16) = 24;
    *(_DWORD *)(v10 + 24) = 7733280;
    return IoForwardIrpSynchronously(v9, v8);
  }
  return result;
}
