/*
 * XREFs of USBPORT_LegacyGetUnicodeName @ 0x1C003D2AC
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C9B4 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C0021480 (memmove.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003DF84 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003E120 (USBPORT_UserGetRootHubName.c)
 */

__int64 __fastcall USBPORT_LegacyGetUnicodeName(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int *v5; // rcx
  int v8; // r13d
  unsigned int v9; // r12d
  __int64 v10; // rsi
  unsigned int v12; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rbx
  _DWORD *v15; // r8
  unsigned int v16; // eax
  int v17; // eax
  int v18; // edi
  __int64 v19; // r8
  __int64 v20; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(int **)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v12 = 22;
  while ( 1 )
  {
    if ( !v12 || (PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x70627375u), (v14 = PoolWithTag) == 0LL) )
    {
      v18 = -1073741670;
      goto LABEL_23;
    }
    memset(PoolWithTag, 0, v12);
    v14[2] = v12;
    v15 = v14 + 4;
    if ( v8 == 2229284 )
    {
      *v14 = 2;
      USBPORT_UserGetControllerKey(a1, v14, v15);
    }
    else
    {
      *v14 = 7;
      USBPORT_UserGetRootHubName(a1, v14, v15);
    }
    if ( v14[1] != 7 )
      break;
    v12 = v14[3];
    ExFreePoolWithTag(v14, 0x70627375u);
  }
  if ( v14[1] )
  {
    v18 = -1073741823;
  }
  else
  {
    v16 = v14[4];
    if ( v16 + 4 < v16 )
    {
      *(_DWORD *)v10 = -1;
      v17 = -1073741675;
    }
    else
    {
      *(_DWORD *)v10 = v16 + 4;
      v17 = 0;
    }
    if ( v9 < *(_DWORD *)v10 || v17 < 0 )
    {
      *(_WORD *)(v10 + 4) = 0;
      *a3 = 6;
    }
    else
    {
      memmove((void *)(v10 + 4), v14 + 5, (unsigned int)v14[4]);
      *a3 = *(_DWORD *)v10;
    }
    v18 = 0;
  }
  ExFreePoolWithTag(v14, 0x70627375u);
LABEL_23:
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = v18;
    *(_QWORD *)(v20 + 24) = (unsigned int)*a3;
    *(_DWORD *)v20 = 1313756519;
    *(_QWORD *)(v20 + 16) = v10;
  }
  return (unsigned int)v18;
}
