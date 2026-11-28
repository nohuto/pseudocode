/*
 * XREFs of IppFindPathUnderLock @ 0x1C006FD38
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppFindPath @ 0x1C0161A44 (IppFindPath.c)
 * Callees:
 *     IppReferencePath @ 0x1C007048C (IppReferencePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

ULONG_PTR *__fastcall IppFindPathUnderLock(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        unsigned int Size)
{
  _RTL_DYNAMIC_HASH_TABLE *v7; // r15
  const void *v8; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  ULONG_PTR *p_Signature; // rdi
  ULONG_PTR v13; // rsi
  int v14; // r10d
  int v15; // r11d
  __int64 v16; // rcx
  char v17; // al
  bool v18; // zf
  int InterfaceScopeZoneInline; // eax
  int v21; // r9d
  bool v22; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v7 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1168);
  v8 = a3;
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), a2, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = &NextEntryHashTable[-5].Signature;
      if ( !memcmp(NextEntryHashTable[-4].Linkage.Blink, v8, Size) )
        break;
LABEL_11:
      NextEntryHashTable = RtlGetNextEntryHashTable(v7, &Context);
      if ( !NextEntryHashTable )
        return 0LL;
    }
    v13 = *p_Signature;
    v14 = *(_DWORD *)(a1 + 20);
    v15 = *((_DWORD *)p_Signature + 6);
    v16 = *(_QWORD *)(*p_Signature + 8);
    if ( (*((_BYTE *)p_Signature + 41) & 4) != 0 )
      goto LABEL_10;
    v17 = *((_BYTE *)p_Signature + 40);
    if ( (v17 & 8) != 0 )
      goto LABEL_10;
    if ( a6 )
    {
      v18 = a6 == v13;
LABEL_7:
      if ( v18 && v14 == v15 )
      {
        IppReferencePath(p_Signature);
        return p_Signature;
      }
      goto LABEL_10;
    }
    if ( (v17 & 1) != 0 && v14 == v15 )
      goto LABEL_10;
    if ( a5 )
    {
      v22 = a5 == v16;
    }
    else
    {
      if ( (v17 & 2) != 0 && v14 == v15 )
        goto LABEL_10;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (v17 & 4) == 0 || v14 != v15 )
          goto LABEL_25;
        goto LABEL_10;
      }
      InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v16, a4 >> 28);
      v22 = v21 == InterfaceScopeZoneInline;
    }
    if ( v22 )
    {
LABEL_25:
      v18 = (*(_BYTE *)(v13 + 56) & 1) == 0;
      goto LABEL_7;
    }
LABEL_10:
    v8 = a3;
    goto LABEL_11;
  }
  return 0LL;
}
