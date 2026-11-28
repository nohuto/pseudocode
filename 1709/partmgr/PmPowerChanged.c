/*
 * XREFs of PmPowerChanged @ 0x1C001BC9C
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001C20 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PmPowerChanged(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // rbx
  BOOLEAN result; // al
  _IRP *v6; // rcx
  __int64 v7; // rax
  _IRP *v8; // rdx
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 i; // [rsp+30h] [rbp-18h]

  v2 = *a2;
  result = 0;
  v11 = 0LL;
  v12 = 0LL;
  for ( i = 0LL; v2 != a2; v2 = (_QWORD *)*v2 )
  {
    if ( *(v2 - 1) )
    {
      v6 = *(_IRP **)(a1 + 856);
      v11 = *(v2 - 6);
      v12 = *(_QWORD *)(a1 + 32);
      LODWORD(i) = *(_DWORD *)(a1 + 608);
      IoReuseIrp(v6, -1073741637);
      v7 = *(_QWORD *)(a1 + 856);
      --*(_BYTE *)(v7 + 67);
      *(_QWORD *)(v7 + 184) -= 72LL;
      v8 = *(_IRP **)(a1 + 856);
      v9 = *(_DEVICE_OBJECT **)(*(v2 - 1) + 40LL);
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
