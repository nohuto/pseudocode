/*
 * XREFs of USBPORT_RootHub_Endpoint1 @ 0x1C001EF54
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000F704 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021F80 (memmove.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1(__int64 a1, ULONG_PTR a2, const void *a3, unsigned int a4)
{
  size_t v5; // r12
  __int64 v8; // rbx
  void *v9; // rdi
  __int64 v10; // rdx
  unsigned int v11; // ebp
  __int64 v12; // rcx
  int *v13; // r14
  unsigned int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx

  v5 = a4;
  v8 = 0LL;
  v9 = 0LL;
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v10 = *(_QWORD *)(a1 + 64);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v12 + 24) = 0LL;
    *(_DWORD *)v12 = 808546373;
    *(_QWORD *)(v12 + 8) = a3;
    *(_QWORD *)(v12 + 16) = v5;
  }
  v13 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v13, *v13, 0x4F444648u);
  if ( (v13[332] & 0x10) != 0 || (v13[419] & 0x40) != 0 )
  {
    v11 = 1;
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 232);
    if ( !v8 )
      goto LABEL_15;
    v14 = *(_DWORD *)(a2 + 356);
    if ( v14 )
      v9 = *(void **)(*(_QWORD *)(v8 + 48) + 24LL);
    if ( v9 && v14 >= (unsigned int)v5 )
    {
      memset(v9, 0, *(unsigned int *)(a2 + 356));
    }
    else
    {
LABEL_15:
      v18 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 825323589;
        *(_QWORD *)(v19 + 8) = v5;
        *(_QWORD *)(v19 + 16) = *(unsigned int *)(a2 + 356);
        *(_QWORD *)(v19 + 24) = 0LL;
      }
      v11 = 2;
    }
  }
  if ( !v11 )
  {
    *(_DWORD *)(a2 + 196) = v5;
    *(_DWORD *)(v8 + 36) = v5;
    memmove(v9, a3, v5);
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 858878021;
      *(_QWORD *)(v16 + 8) = a3;
      *(_QWORD *)(v16 + 16) = v9;
      *(_QWORD *)(v16 + 24) = v5;
    }
    return v11;
  }
  if ( v11 == 1 )
  {
    if ( v8 )
      *(_DWORD *)(v8 + 36) = 0;
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v21 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v21 = 842100805;
      *(_QWORD *)(v21 + 8) = v8;
      *(_QWORD *)(v21 + 16) = v9;
      goto LABEL_28;
    }
  }
  else
  {
    if ( v8 )
      *(_DWORD *)(v8 + 36) = 0;
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 875655237;
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
LABEL_28:
      *(_QWORD *)(v21 + 24) = 0LL;
    }
  }
  return v11;
}
