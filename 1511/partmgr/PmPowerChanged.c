/*
 * XREFs of PmPowerChanged @ 0x1C0014994
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001B10 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PmPowerChanged(__int64 a1, _QWORD **a2)
{
  BOOLEAN result; // al
  _QWORD *v3; // rbx
  _IRP *v6; // rcx
  __int64 v7; // rax
  _IRP *v8; // rdx
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 i; // [rsp+30h] [rbp-18h]

  v11 = 0LL;
  result = 0;
  v3 = *a2;
  v12 = 0LL;
  for ( i = 0LL; v3 != a2; v3 = (_QWORD *)*v3 )
  {
    if ( *(v3 - 1) )
    {
      v6 = *(_IRP **)(a1 + 544);
      v11 = *(v3 - 6);
      v12 = *(_QWORD *)(a1 + 32);
      LODWORD(i) = *(_DWORD *)(a1 + 296);
      IoReuseIrp(v6, -1073741637);
      v7 = *(_QWORD *)(a1 + 544);
      --*(_BYTE *)(v7 + 67);
      *(_QWORD *)(v7 + 184) -= 72LL;
      v8 = *(_IRP **)(a1 + 544);
      v9 = *(_DEVICE_OBJECT **)(*(v3 - 1) + 40LL);
      v10 = *((_QWORD *)v8 + 23);
      *(_BYTE *)v10 = 15;
      *((_QWORD *)v8 + 3) = &v11;
      *(_DWORD *)(v10 + 8) = 0;
      *(_DWORD *)(v10 + 16) = 24;
      *(_DWORD *)(v10 + 24) = 7733288;
      result = IoForwardIrpSynchronously(v9, v8);
    }
  }
  return result;
}
