/*
 * XREFs of PmGiveDisk @ 0x1C001CA24
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

char __fastcall PmGiveDisk(__int64 a1)
{
  __int64 v2; // r14
  char result; // al
  _QWORD *v4; // r14
  _QWORD *i; // rdi
  _IRP *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  _DEVICE_OBJECT *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  KeWaitForSingleObject((PVOID)(a1 + 48), Executive, 0, 0, 0LL);
  *(GUID *)(a1 + 520) = GUID_NULL;
  result = KeReleaseMutex((PRKMUTEX)(a1 + 48), 0);
  v4 = (_QWORD *)(v2 + 80);
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    v6 = *(_IRP **)(a1 + 832);
    v11 = *(_QWORD *)(a1 + 32);
    IoReuseIrp(v6, -1073741637);
    v7 = *(_QWORD *)(a1 + 832);
    --*(_BYTE *)(v7 + 67);
    *(_QWORD *)(v7 + 184) -= 72LL;
    v8 = *(_QWORD *)(a1 + 832);
    v9 = (_DEVICE_OBJECT *)i[5];
    v10 = *(_QWORD *)(v8 + 184);
    *(_BYTE *)v10 = 15;
    *(_QWORD *)(v8 + 24) = &v11;
    *(_DWORD *)(v10 + 8) = 0;
    *(_DWORD *)(v10 + 16) = 8;
    *(_DWORD *)(v10 + 24) = 7733292;
    result = IoForwardIrpSynchronously(v9, (PIRP)v8);
    if ( *(_DWORD *)(v8 + 48) == -1073741802 )
      break;
  }
  return result;
}
