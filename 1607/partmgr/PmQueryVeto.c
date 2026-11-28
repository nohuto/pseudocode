/*
 * XREFs of PmQueryVeto @ 0x1C0009E50
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003750 (PmNotificationWorkItem.c)
 * Callees:
 *     <none>
 */

unsigned __int128 *__fastcall PmQueryVeto(_QWORD *a1, _QWORD **a2)
{
  _QWORD *v2; // rdi
  _IRP *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  _DEVICE_OBJECT *v8; // rcx
  __int64 v9; // rax
  KIRQL v10; // al
  unsigned __int128 **v11; // rcx
  KIRQL v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int128 **v14; // rax
  _QWORD *v15; // rdx
  unsigned __int128 *result; // rax
  __int64 v17; // rax
  unsigned __int128 i; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+40h] [rbp-10h]

  v19 = 0LL;
  v2 = *a2;
  v20 = 0LL;
  v21 = 0LL;
  for ( i = 0LL; v2 != a2; v2 = (_QWORD *)*v2 )
  {
    if ( *(v2 - 1) )
    {
      v5 = (_IRP *)a1[74];
      v19 = *(v2 - 6);
      v20 = a1[4];
      IoReuseIrp(v5, -1073741637);
      v6 = a1[74];
      --*(_BYTE *)(v6 + 67);
      *(_QWORD *)(v6 + 184) -= 72LL;
      v7 = a1[74];
      v8 = *(_DEVICE_OBJECT **)(*(v2 - 1) + 40LL);
      v9 = *(_QWORD *)(v7 + 184);
      *(_BYTE *)v9 = 15;
      *(_QWORD *)(v7 + 24) = &v19;
      *(_DWORD *)(v9 + 8) = 1;
      *(_DWORD *)(v9 + 16) = 24;
      *(_DWORD *)(v9 + 24) = 7733304;
      IoForwardIrpSynchronously(v8, (PIRP)v7);
      if ( *(int *)(v7 + 48) >= 0 )
      {
        if ( (_BYTE)v19 )
          break;
      }
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v11 = (unsigned __int128 **)(a1 + 53);
  v12 = v10;
  v13 = a1[53];
  if ( *(_QWORD **)(v13 + 8) != a1 + 53 )
    __fastfail(3u);
  i = __PAIR128__((unsigned __int64)v11, v13);
  *(_QWORD *)(v13 + 8) = &i;
  *v11 = &i;
  v14 = (unsigned __int128 **)a1[54];
  if ( *((unsigned __int128 ***)&i + 1) != v11 || *v14 != (unsigned __int128 *)v11 )
    __fastfail(3u);
  *v14 = &i;
  *((_QWORD *)&i + 1) = v14;
  a1[54] = a1 + 53;
  *v11 = (unsigned __int128 *)v11;
  KeReleaseSpinLock(a1 + 13, v12);
  while ( 1 )
  {
    v15 = (_QWORD *)i;
    result = &i;
    if ( (unsigned __int128 *)i == &i )
      break;
    v17 = *(_QWORD *)i;
    if ( *(unsigned __int128 **)(i + 8) != &i || *(_QWORD *)(v17 + 8) != (_QWORD)i )
      __fastfail(3u);
    *(_QWORD *)&i = *(_QWORD *)i;
    *(_QWORD *)(v17 + 8) = &i;
    v15[1] = v15;
    *v15 = v15;
    *((_DWORD *)v15 - 30) = (_BYTE)v19 != 0 ? 0xC0000001 : 0;
  }
  return result;
}
