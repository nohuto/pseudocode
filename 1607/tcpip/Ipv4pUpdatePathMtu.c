/*
 * XREFs of Ipv4pUpdatePathMtu @ 0x1C017D46C
 * Callers:
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 * Callees:
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 *     IppUpdatePathMtu @ 0x1C01610B4 (IppUpdatePathMtu.c)
 *     IppUpdatePathNotification @ 0x1C0161124 (IppUpdatePathNotification.c)
 */

__int64 __fastcall Ipv4pUpdatePathMtu(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  _DWORD *v4; // rdi
  bool v5; // bp
  __int64 v9; // r12
  unsigned int ScopeId; // eax
  __int64 Path; // rax
  __int64 v13; // rdi
  unsigned int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int *v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF
  char v20; // [rsp+90h] [rbp+8h]

  v3 = 0;
  v4 = *(_DWORD **)(a1 + 8);
  v5 = 0;
  v20 = 0;
  v9 = *(_QWORD *)v4;
  if ( ***(_DWORD ***)(a1 + 16) != *(_DWORD *)(a3 + 12) )
    return 3221226011LL;
  ScopeId = IppGetScopeId(v4, a3 + 16);
  Path = IppFindPath(v9, 0LL, a3 + 16, ScopeId, (__int64)v4, a1);
  v13 = Path;
  if ( !Path )
    return 3221226021LL;
  v14 = *(_DWORD *)(Path + 148);
  v15 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 6), 8);
  v16 = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 2), 8);
  if ( !v15 )
  {
    if ( v16 < v14 || (v16 -= (unsigned __int8)(4 * (*(_BYTE *)a3 & 0xF)), v16 <= v14) )
    {
      v17 = 0;
      v18 = Ipv4pMtuTable;
      while ( *v18 >= v16 )
      {
        ++v17;
        ++v18;
        if ( v17 >= 9 )
          goto LABEL_16;
      }
      v15 = *v18;
    }
    else
    {
      v15 = *(_DWORD *)(Path + 148);
    }
    goto LABEL_16;
  }
  if ( v15 >= 0x44 && v15 < v16 )
  {
LABEL_16:
    if ( v15 < (unsigned __int64)(unsigned __int16)word_1C01C14A4 + 20 )
    {
      v3 = 1;
      v5 = (*(_BYTE *)(v13 + 40) & 0x20) == 0;
      v15 = (unsigned __int16)word_1C01C14A4 + 20;
    }
    if ( v14 > v15 || v5 )
    {
      RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
      if ( *(_DWORD *)(v13 + 148) > v15 || v5 )
      {
        v20 = 1;
        *(_BYTE *)(v13 + 40) ^= (*(_BYTE *)(v13 + 40) ^ (32 * v3)) & 0x20;
        IppUpdatePathMtu(v13, v15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v20 )
        IppUpdatePathNotification(v9, v13);
    }
  }
  IppDereferencePath(v13);
  return 0LL;
}
