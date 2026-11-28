/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C0026540
 * Callers:
 *     HidpPdoPnp @ 0x1C0026130 (HidpPdoPnp.c)
 * Callees:
 *     WStrLen @ 0x1C0006580 (WStrLen.c)
 *     RtlStringCbPrintfW @ 0x1C00066C0 (RtlStringCbPrintfW.c)
 *     MemDup @ 0x1C0006740 (MemDup.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013894 (TraceLoggingStrSafeOverflow.c)
 *     BuildCompatibleID @ 0x1C0025EC0 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C0026910 (SubstituteBusNames.c)
 *     HidpCallDriverSynchronous @ 0x1C0026C30 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rbp
  _QWORD *v4; // rsi
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  PVOID v10; // rbx
  _DWORD *v11; // rdx
  int v12; // r9d
  int v13; // r12d
  char *v14; // r15
  SIZE_T v15; // rbx
  _WORD *PoolWithTag; // rax
  _WORD *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  _WORD *v20; // rax
  __int64 v21; // r8
  __int16 v22; // cx
  void *v23; // rbx
  _WORD *v24; // rsi
  wchar_t *v25; // rdi
  __int64 v26; // r14
  __int64 v27; // rbx
  _WORD *v28; // rax
  wchar_t *v29; // rax
  char *v30; // rax
  char *v31; // r15
  size_t v32; // rbx
  char *v33; // rcx
  _DWORD *v35; // rax
  __int64 v36; // rax

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a1 + 32;
  v4 = *(_QWORD **)(a1 + 96);
  v7 = *(_DWORD *)(v2 + 8);
  if ( !v7 )
  {
    *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
    *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
    *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
    *(_BYTE *)(v2 - 69) = 0;
    v13 = HidpCallDriverSynchronous(v4[4], a2);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v14 = *(char **)(a2 + 56);
    v15 = 2LL * ((unsigned int)WStrLen(v14) + 2);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v15, 0x43646948u);
    v17 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v15);
      v18 = (unsigned int)WStrLen(v14) + 2;
      v19 = (unsigned int)v18;
      v13 = 0;
      if ( (unsigned __int64)(v18 - 1) > 0x7FFFFFFE )
        v13 = -1073741811;
      if ( v13 < 0 )
      {
        if ( (_DWORD)v18 )
          *v17 = 0;
      }
      else
      {
        v20 = v17;
        v13 = 0;
        if ( v19 )
        {
          v21 = 2147483646 - v19;
          while ( v21 + v19 )
          {
            v22 = *(_WORD *)((char *)v20 + v14 - (char *)v17);
            if ( !v22 )
              break;
            *v20++ = v22;
            if ( !--v19 )
              goto LABEL_53;
          }
        }
        else
        {
LABEL_53:
          --v20;
          v13 = -2147483643;
        }
        *v20 = 0;
      }
      if ( v13 < 0 )
      {
        WPP_RECORDER_SF_qdqd(
          v4[78],
          2,
          2,
          39,
          (__int64)&WPP_31077e9b61a334af4cba2c1e39f62f81_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
          *(_DWORD *)(v3 + 8),
          *(_QWORD *)(v3 + 48),
          v13);
        TraceLoggingStrSafeOverflow(
          (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
          0x8E4uLL);
      }
      else
      {
        v17[(unsigned int)WStrLen(v17) + 1] = 0;
        v36 = SubstituteBusNames(v17, v4 + 4, v3);
        if ( v36 )
        {
          *(_QWORD *)(a2 + 56) = v36;
        }
        else
        {
          v13 = -1073741668;
          *(_QWORD *)(a2 + 56) = MmBadPointer;
        }
      }
      ExFreePoolWithTag(v17, 0);
    }
    else
    {
      v13 = -1073741668;
      *(_QWORD *)(a2 + 56) = MmBadPointer;
    }
    v33 = v14;
    goto LABEL_34;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
    *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
    *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
    *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
    *(_BYTE *)(v2 - 69) = 0;
    v13 = HidpCallDriverSynchronous(v4[4], a2);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v23 = *(void **)(a2 + 56);
    *(_QWORD *)(a2 + 56) = MmBadPointer;
    v24 = (_WORD *)SubstituteBusNames(v23, v4 + 4, v3);
    ExFreePoolWithTag(v23, 0);
    if ( !v24 )
      return (unsigned int)-1073741670;
    v25 = BuildCompatibleID(a1);
    if ( v25 )
    {
      LODWORD(v26) = 0;
      LODWORD(v27) = 0;
      if ( *v24 )
      {
        v28 = v24;
        do
        {
          v27 = (unsigned int)WStrLen(v28) + 1 + (unsigned int)v27;
          v28 = &v24[v27];
        }
        while ( *v28 );
      }
      if ( *v25 )
      {
        v29 = v25;
        do
        {
          v26 = (unsigned int)WStrLen(v29) + 1 + (unsigned int)v26;
          v29 = &v25[v26];
        }
        while ( *v29 );
      }
      v30 = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v26 + v27 + 1), 0x43646948u);
      v31 = v30;
      if ( v30 )
      {
        memset(v30, 0, 2LL * (unsigned int)(v26 + v27 + 1));
        v32 = 2LL * (unsigned int)v27;
        memmove(v31, v24, v32);
        memmove(&v31[v32], v25, 2LL * (unsigned int)(v26 + 1));
        *(_QWORD *)(a2 + 56) = v31;
      }
      else
      {
        v13 = -1073741670;
      }
      ExFreePoolWithTag(v25, 0);
    }
    else
    {
      v13 = -1073741670;
    }
    v33 = (char *)v24;
LABEL_34:
    ExFreePoolWithTag(v33, 0);
    return (unsigned int)v13;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v35 = ExAllocatePoolWithTag(PagedPool, 4uLL, 0x43646948u);
    if ( v35 )
      *v35 = 0;
    *(_QWORD *)(a2 + 56) = v35;
    if ( v35 )
    {
      *v35 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v9 != 1 )
    return *(unsigned int *)(a2 + 48);
  v10 = MemDup(a1, L"0000", 0xAu);
  if ( !v10 )
    return (unsigned int)-1073741670;
  v11 = (_DWORD *)v4[29];
  v12 = 0;
  if ( *v11 )
  {
    while ( *(_QWORD *)&v11[2 * v12 + 2] != *(_QWORD *)(v3 + 48) )
    {
      if ( (unsigned int)++v12 >= *v11 )
        goto LABEL_39;
    }
    if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v10, 0xAuLL, L"%04x") < 0 )
    {
      ExFreePoolWithTag(v10, 0);
      v10 = 0LL;
    }
  }
LABEL_39:
  *(_QWORD *)(a2 + 56) = v10;
  return 0;
}
