/*
 * XREFs of PmQueryVeto @ 0x1C000D474
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0001C20 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall PmQueryVeto(_QWORD *a1, _QWORD **a2)
{
  _QWORD *v2; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rax
  KIRQL v10; // al
  __int64 ***v11; // rcx
  KIRQL v12; // r8
  __int64 v13; // rdx
  __int64 ***v14; // rax
  __int64 *v15; // rdx
  __int64 **result; // rax
  __int64 *v17; // rax
  __int64 *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 ***v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h]
  __int64 i; // [rsp+40h] [rbp-10h]

  v2 = *a2;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  for ( i = 0LL; v2 != a2; v2 = (_QWORD *)*v2 )
  {
    if ( *(v2 - 1) )
    {
      v5 = (_IRP *)a1[107];
      v20 = *(v2 - 6);
      v21 = a1[4];
      IoReuseIrp(v5, -1073741637);
      v6 = a1[107];
      --*(_BYTE *)(v6 + 67);
      *(_QWORD *)(v6 + 184) -= 72LL;
      v7 = a1[107];
      v8 = *(_DEVICE_OBJECT **)(*(v2 - 1) + 40LL);
      v9 = *(_QWORD *)(v7 + 184);
      *(_BYTE *)v9 = 15;
      *(_QWORD *)(v7 + 24) = &v20;
      *(_DWORD *)(v9 + 8) = 1;
      *(_DWORD *)(v9 + 16) = 24;
      *(_DWORD *)(v9 + 24) = 7733304;
      IoForwardIrpSynchronously(v8, (PIRP)v7);
      if ( *(int *)(v7 + 48) >= 0 )
      {
        if ( (_BYTE)v20 )
          break;
      }
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v11 = (__int64 ***)(a1 + 86);
  v12 = v10;
  v13 = a1[86];
  if ( *(_QWORD **)(v13 + 8) != a1 + 86 )
    __fastfail(3u);
  v18 = (__int64 *)a1[86];
  v19 = (__int64 ***)(a1 + 86);
  *(_QWORD *)(v13 + 8) = &v18;
  *v11 = &v18;
  if ( v19 != v11 || (v14 = (__int64 ***)a1[87], *v14 != (__int64 **)v11) )
    __fastfail(3u);
  *v14 = &v18;
  v19 = v14;
  a1[87] = a1 + 86;
  *v11 = (__int64 **)v11;
  KeReleaseSpinLock(a1 + 15, v12);
  while ( 1 )
  {
    v15 = v18;
    result = &v18;
    if ( v18 == (__int64 *)&v18 )
      break;
    if ( (__int64 **)v18[1] != &v18 || (v17 = (__int64 *)*v18, *(__int64 **)(*v18 + 8) != v18) )
      __fastfail(3u);
    v18 = (__int64 *)*v18;
    v17[1] = (__int64)&v18;
    v15[1] = (__int64)v15;
    *v15 = (__int64)v15;
    *((_DWORD *)v15 - 30) = (_BYTE)v20 != 0 ? 0xC0000001 : 0;
  }
  return result;
}
