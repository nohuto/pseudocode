/*
 * XREFs of sub_1C0039280 @ 0x1C0039280
 * Callers:
 *     sub_1C0002338 @ 0x1C0002338 (sub_1C0002338.c)
 *     sub_1C0042470 @ 0x1C0042470 (sub_1C0042470.c)
 * Callees:
 *     sub_1C00023F8 @ 0x1C00023F8 (sub_1C00023F8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 *     sub_1C0018A80 @ 0x1C0018A80 (sub_1C0018A80.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C0039280(__int64 a1, char a2)
{
  ULONG_PTR v2; // rsi
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 *v7; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v9; // r14
  NTSTATUS v10; // ebp
  unsigned int v11; // r14d
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  PIRP *v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // r14
  POWER_STATE v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  _IRP *v26; // [rsp+70h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1045911400;
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v26 = 0LL;
  v7 = 0LL;
  PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x70627375u);
  v9 = PoolWithTag;
  v10 = -1073741670;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 0x38uLL);
    v7 = v9;
    v26 = (_IRP *)v9;
    v11 = 0;
  }
  else
  {
    v11 = -1073741670;
  }
  if ( (v11 & 0xC0000000) == 0xC0000000 )
  {
    if ( v7 )
      ExFreePoolWithTag(v7, 0x70627375u);
    return v11;
  }
  if ( !v7 )
    return v11;
  sub_1C00177A0(a1, (__int64)v7, v2, 1264018280, 1);
  while ( 1 )
  {
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1864), 2, 1);
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 2018989928;
      *(_QWORD *)(v14 + 8) = v12;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    if ( (_DWORD)v12 == 1 )
      break;
    if ( (((_DWORD)v12 - 2) & 0xFFFFFFFD) == 0 )
    {
      sub_1C0018A80(a1, v26, 1);
      return 0LL;
    }
    sub_1C00023F8(a1);
  }
  KeWaitForSingleObject((PVOID)(v2 + 1840), Suspended, 0, 0, 0LL);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1884772200;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v18 = 0LL;
  v19 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70627375u);
  v20 = v19;
  if ( v19 )
  {
    sub_1C0023700(v19, 0LL, 0x28uLL);
    v18 = (PIRP *)v20;
    v10 = 0;
  }
  if ( v18 )
  {
    v21.SystemState = *(SYSTEM_POWER_STATE *)(v2 + 488);
    v18[1] = (PIRP)v2;
    *(_DWORD *)v18 = 1802978120;
    v18[2] = v26;
    *((_BYTE *)v18 + 32) = a2;
    v10 = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v2 + 1024), 0, v21, sub_1C00398C0, v18, v18 + 3);
    if ( v10 < 0 )
      ExFreePoolWithTag(v18, 0x70627375u);
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 893668688;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
  }
  if ( v10 != 259 )
  {
    v24 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v24 + 40) )
    {
      v25 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v25 = 1883980119;
      *(_QWORD *)(v25 + 8) = a1;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = v10;
    }
    *(_DWORD *)(v2 + 1864) = 1;
    KeSetEvent((PRKEVENT)(v2 + 1840), 0, 0);
    sub_1C0018A80(a1, v26, 1);
  }
  return (unsigned int)v10;
}
