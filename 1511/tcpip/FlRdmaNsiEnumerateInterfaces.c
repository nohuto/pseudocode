/*
 * XREFs of FlRdmaNsiEnumerateInterfaces @ 0x1C00B9780
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateInterfaces(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  _DWORD *v5; // r12
  bool *v6; // r14
  unsigned int v7; // ebp
  __int64 v8; // rsi
  __int64 **v9; // r15
  unsigned int v10; // r13d
  __int64 *v11; // rdi
  _QWORD *v12; // rcx
  bool *v13; // r15
  _QWORD *v14; // r14
  bool *v15; // rsi
  __int64 v17; // [rsp+20h] [rbp-58h]
  KIRQL v18; // [rsp+80h] [rbp+8h] BYREF
  KIRQL NewIrql; // [rsp+88h] [rbp+10h] BYREF
  _QWORD *v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0;
  if ( !v1 )
    return 3221225474LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v5 = *(_DWORD **)(a1 + 16);
  v6 = *(bool **)(a1 + 56);
  v7 = *(_DWORD *)(a1 + 88);
  v20 = *(_QWORD **)(a1 + 72);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL;
  v17 = v8;
  v21 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 568LL;
  v9 = (__int64 **)v21;
  RtlAcquireReadLock((volatile signed __int32 *)v8, &NewIrql);
  v10 = 0;
  *(_DWORD *)(a1 + 88) = *(_DWORD *)(v8 + 16);
  v11 = *v9;
  if ( v7 )
  {
    v12 = v20;
    v13 = v6;
    v14 = v20;
    v15 = v13;
    do
    {
      if ( v11 == (__int64 *)v21 )
        break;
      *v5 = *((_DWORD *)v11 + 230);
      if ( v12 )
        *v14 = v11[114];
      if ( v15 )
      {
        RtlAcquireReadLock((volatile signed __int32 *)v11 + 6, &v18);
        *v13 = (*((_BYTE *)v11 + 132) & 0x86) == 0x80;
        _InterlockedDecrement((volatile signed __int32 *)v11 + 8);
        KeLowerIrql(v18);
        v12 = v20;
      }
      v11 = (__int64 *)*v11;
      ++v10;
      ++v5;
      ++v14;
      ++v13;
    }
    while ( v10 < v7 );
    v8 = v17;
  }
  if ( v7 < *(_DWORD *)(v8 + 16) )
  {
    if ( v7 )
      v2 = 261;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
  KeLowerIrql(NewIrql);
  return v2;
}
