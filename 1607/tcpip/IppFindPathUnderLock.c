/*
 * XREFs of IppFindPathUnderLock @ 0x1C00BC4A8
 * Callers:
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C001C51C (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

ULONG_PTR *__fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        unsigned int *a5,
        __int64 a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // rbx
  ULONG_PTR v12; // r11
  bool v13; // r9
  unsigned int *v14; // rcx
  char v15; // al
  bool v16; // zf
  __int64 v17; // rdx
  ULONG_PTR *result; // rax
  bool v19; // zf
  int InterfaceScopeZoneInline; // eax
  int v21; // r10d
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), a2, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = &NextEntryHashTable[-5].Signature;
      if ( memcmp(NextEntryHashTable[-4].Linkage.Blink, a3, Size) )
        goto LABEL_10;
      v12 = *p_Signature;
      v13 = *(_DWORD *)(a1 + 20) == *((_DWORD *)p_Signature + 6);
      v14 = *(unsigned int **)(*p_Signature + 8);
      if ( (*((_BYTE *)p_Signature + 41) & 4) != 0 )
        goto LABEL_10;
      v15 = *((_BYTE *)p_Signature + 40);
      if ( (v15 & 8) != 0 )
        goto LABEL_10;
      if ( !a6 )
        break;
      v16 = a6 == v12;
LABEL_7:
      if ( v16 && v13 )
      {
        _InterlockedIncrement((volatile signed __int32 *)p_Signature + 34);
        v17 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        result = p_Signature;
        *((_DWORD *)p_Signature + 35) = (v17 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v17) >> 1)) >> 8;
        return result;
      }
LABEL_10:
      NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
    if ( (v15 & 1) != 0 && *(_DWORD *)(a1 + 20) == *((_DWORD *)p_Signature + 6) )
      goto LABEL_10;
    if ( a5 )
    {
      v19 = a5 == v14;
    }
    else
    {
      if ( (v15 & 2) != 0 && *(_DWORD *)(a1 + 20) == *((_DWORD *)p_Signature + 6) )
        goto LABEL_10;
      if ( (a4 & 0xFFFFFFF) != 0 )
      {
        InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v14, a4 >> 28);
        v19 = v21 == InterfaceScopeZoneInline;
      }
      else
      {
        if ( (v15 & 4) == 0 )
        {
LABEL_23:
          v16 = (*(_BYTE *)(v12 + 56) & 1) == 0;
          goto LABEL_7;
        }
        v19 = *(_DWORD *)(a1 + 20) != *((_DWORD *)p_Signature + 6);
      }
    }
    if ( !v19 )
      goto LABEL_10;
    goto LABEL_23;
  }
  return 0LL;
}
