/*
 * XREFs of USBPORTSVC_NotifyDoubleBuffer @ 0x1C0036CD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 */

void __fastcall USBPORTSVC_NotifyDoubleBuffer(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  __int64 v4; // rbx
  size_t v5; // rbp
  __int64 v8; // r14
  __int64 v9; // r10
  __int64 v10; // rcx
  ULONG_PTR v11; // rsi
  _QWORD *v12; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rdi
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // [rsp+50h] [rbp+8h]

  v4 = a1 - 7168;
  v5 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(_QWORD *)(v4 + 16);
  v9 = *(_QWORD *)(v8 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1650741070;
    *(_QWORD *)(v10 + 24) = a2;
  }
  v11 = a2 - 352;
  USBPORT_AssertSig(v11, *(_DWORD *)(v11 + 48), 0x43787254u);
  if ( *(_DWORD *)(v11 + 128) != 2 )
  {
    v12 = 0LL;
    v23 = 0LL;
    if ( (unsigned int)v5 >= 0xFFFFFFC0 )
    {
      v15 = -1073741675;
    }
    else
    {
      v23 = 0LL;
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, (unsigned int)(v5 + 64), 0x70627375u);
      v14 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, (unsigned int)(v5 + 64));
        v12 = v14;
        v15 = 0;
        v23 = v14;
      }
      else
      {
        v15 = -1073741670;
      }
      v16 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v12 = v23;
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_QWORD *)(v17 + 16) = 0LL;
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_DWORD *)v17 = 1093362276;
        *(_QWORD *)(v17 + 8) = v15;
      }
    }
    v18 = *(_QWORD *)(v8 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v12 = v23;
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 724263524;
      *(_QWORD *)(v19 + 8) = a3;
      *(_QWORD *)(v19 + 16) = v5;
      *(_QWORD *)(v19 + 24) = v11;
    }
    if ( v15 >= 0 && v12 )
    {
      *(_DWORD *)v12 = 1111651189;
      v12[3] = a3;
      *((_DWORD *)v12 + 8) = v5;
      v12[5] = v12 + 8;
      memmove(v12 + 8, a3, v5);
      if ( *(_DWORD *)(v11 + 52) == 2 )
      {
        USBPORT_AssertSig(*(_QWORD *)(v11 + 432), *(_DWORD *)(*(_QWORD *)(v11 + 432) + 48LL), 0x43787254u);
        v20 = v12 + 1;
        v21 = *(_QWORD *)(v11 + 432) + 400LL;
        v22 = *(_QWORD **)(*(_QWORD *)(v11 + 432) + 408LL);
        v12[1] = v21;
        v12[2] = v22;
        if ( *v22 != v21 )
          __fastfail(3u);
      }
      else
      {
        v21 = v11 + 400;
        v20 = v12 + 1;
        v22 = *(_QWORD **)(v11 + 408);
        v12[1] = v11 + 400;
        v12[2] = v22;
        if ( *v22 != v11 + 400 )
          __fastfail(3u);
      }
      *v22 = v20;
      *(_QWORD *)(v21 + 8) = v20;
    }
  }
}
