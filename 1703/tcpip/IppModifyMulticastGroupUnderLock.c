/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x1C00878E4
 * Callers:
 *     IppModifyMulticastGroup @ 0x1C008782C (IppModifyMulticastGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00AF290 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00B8020 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C004CB84 (IppResetMulticastTimer.c)
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0087B18 (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0087B8C (IppAddSourcesToMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0087BF4 (IppMulticastTrace.c)
 *     IppCancelMulticastTimer @ 0x1C0094D90 (IppCancelMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  char v9; // r12
  __int64 v14; // r13
  __int64 result; // rax
  bool v16; // zf
  __int64 v17; // rcx
  char v18; // r15
  int v19; // r8d
  __int64 **v20; // r14
  __int64 **v21; // rcx
  char v22; // al
  int v23; // ecx
  __int64 *v24; // rcx
  __int64 **v25; // rdx
  char v26; // al
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rdi
  __int64 **v30; // rax
  char v31; // [rsp+60h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v14 + 17600) != 2 || !(*(unsigned __int8 (__fastcall **)(_QWORD))(v14 + 280))(**(_QWORD **)(a1 + 16)) )
  {
    IppMulticastTrace(5LL, "Not modifying group state", v14, a1);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v31 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v31 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      if ( a2 == 1 )
        v16 = (*(_DWORD *)(a1 + 120))-- == 1;
      else
        v16 = ++*(_DWORD *)(a1 + 120) == 1;
      if ( v16 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v17 = *(_QWORD *)(a1 + 8);
        v9 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v17 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v17 + 768);
      }
    }
    v18 = v9;
    IppRemoveSourcesFromMulticastGroup(a1, a2, a3, a4, 0LL, v9);
    v19 = *(_DWORD *)(a1 + 120);
    v20 = (__int64 **)(a1 + 104);
    v21 = *(__int64 ***)(a1 + 104);
    if ( v21 == (__int64 **)(a1 + 104) )
    {
LABEL_13:
      if ( !v18 )
      {
        v24 = *v20;
        if ( *v20 != (__int64 *)v20 )
        {
          do
          {
            v29 = *v24;
            if ( !*((_DWORD *)v24 + 4) && !*((_DWORD *)v24 + 5) && !*((_DWORD *)v24 + 6) && !*((_BYTE *)v24 + 28) )
            {
              v30 = (__int64 **)v24[1];
              if ( *(__int64 **)(v29 + 8) != v24 || *v30 != v24 )
                __fastfail(3u);
              *v30 = (__int64 *)v29;
              *(_QWORD *)(v29 + 8) = v30;
              ExFreePoolWithTag(v24, 0);
            }
            v24 = (__int64 *)v29;
          }
          while ( (__int64 **)v29 != v20 );
        }
      }
      if ( *(_DWORD *)(a1 + 120) || (v22 = 0, *v20 != (__int64 *)v20) )
        v22 = 1;
      v23 = *(_DWORD *)(v8 + 752);
      if ( v23 != 3 && v31 != v22 )
      {
        if ( v22 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_18;
        }
        if ( v23 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = 0;
LABEL_18:
          if ( (*(_BYTE *)(v8 + 400) & 1) == 0 )
          {
            IppMulticastTrace(4LL, "State of multicast group changed: Scheduling timer to send a report", v14, a1);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_BYTE *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 128) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1);
      }
      if ( v9 == 1 )
        goto LABEL_18;
      return 0LL;
    }
    while ( 1 )
    {
      v25 = (__int64 **)*v21;
      if ( *((_DWORD *)v21 + 4) || *((_DWORD *)v21 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( !v19 )
        {
LABEL_37:
          v26 = 1;
          goto LABEL_38;
        }
      }
      else if ( v19 )
      {
        goto LABEL_37;
      }
      v26 = 0;
LABEL_38:
      if ( v26 != *((_BYTE *)v21 + 29) )
      {
        *((_BYTE *)v21 + 29) = v26;
        v27 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v27 + 752) == 3 )
        {
          v28 = *(_DWORD *)(v27 + 768);
          if ( *(_DWORD *)(a1 + 124) < v28 )
          {
            *((_DWORD *)v21 + 6) = v28;
            v9 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v21 = v25;
      if ( v25 == v20 )
        goto LABEL_13;
    }
  }
  return result;
}
