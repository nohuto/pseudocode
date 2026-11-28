/*
 * XREFs of NtfsTransformUsaBlock @ 0x1C001CB6C
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x1C0008910 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 */

__int64 __fastcall NtfsTransformUsaBlock(
        PMDL MemoryDescriptorList,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        unsigned int a6)
{
  unsigned int v7; // ecx
  _DWORD *v8; // rsi
  char *v9; // rbp
  char v11; // r14
  char *MappedSystemVa; // rbx
  char *v13; // rax
  unsigned __int16 *v14; // rbx
  unsigned int v15; // edi
  unsigned int v16; // r12d
  __int64 result; // rax
  bool v18; // bp
  int v19; // eax
  unsigned __int16 v20; // cx
  bool v21; // zf
  char *v22; // rbp
  char *v23; // rcx
  int v24; // r9d
  __int16 v25; // ax
  _WORD *v26; // r8
  _WORD *v27; // rdx
  char *v28; // [rsp+30h] [rbp-A8h]
  int v29; // [rsp+38h] [rbp-A0h]
  __int64 v30; // [rsp+50h] [rbp-88h] BYREF
  int v31; // [rsp+58h] [rbp-80h]
  __int64 v32; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+78h] [rbp-60h]

  v7 = a6;
  v8 = *(_DWORD **)(a2 + 176);
  v9 = a4;
  v28 = a4;
  v11 = 0;
  v29 = a5;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
  }
  else
  {
    v13 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
    v7 = a6;
    MappedSystemVa = v13;
  }
  if ( MappedSystemVa )
  {
    v14 = (unsigned __int16 *)&MappedSystemVa[v7];
  }
  else
  {
    v30 = 0LL;
    v31 = 64;
    v32 = 0LL;
    v33 = 0x2000LL;
    v14 = (unsigned __int16 *)NtfsReservedMapBuffer(v8 + 1360, MemoryDescriptorList, &v30, 0LL, v8[89]);
    v11 = 1;
  }
  if ( *(_WORD *)a2 == 1798 )
  {
    v15 = v8[88];
  }
  else if ( *(_WORD *)a2 == 1797 )
  {
    v15 = v8[1197];
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 672);
  }
  v16 = v15 >> 9;
  if ( v11 )
  {
    NtfsReservedUnmapBuffer(v8 + 1360, &v30);
    v11 = 0;
    v14 = 0LL;
  }
  LODWORD(result) = a5;
  do
  {
    if ( !v14 )
    {
      v14 = (unsigned __int16 *)NtfsReservedMapBuffer(
                                  v8 + 1360,
                                  MemoryDescriptorList,
                                  &v30,
                                  a5 + a6 - (unsigned int)result,
                                  v15);
      v11 = 1;
    }
    memmove(v9, v14, v15);
    v18 = 1;
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3095812411_63602608_FeatureDescriptorDetails) )
      v18 = v14[2] + 2 * (unsigned __int64)((unsigned int)(unsigned __int16)v16 + 1) <= v15;
    v19 = *(_DWORD *)v14;
    if ( *(_DWORD *)v14 == BaadSignature
      || v19 == HoleSignature
      || v19 == -1
      || (v20 = v14[2], (v20 & 1) != 0)
      || (unsigned __int16)(v20 - 8) > 0x1F7u )
    {
      v22 = v28;
    }
    else
    {
      v21 = !v18;
      v22 = v28;
      if ( !v21 )
      {
        v23 = &v28[v20];
        v24 = (unsigned __int16)v16;
        v25 = *(_WORD *)v23;
        do
        {
          do
          {
            *(_WORD *)v23 = v25 + 1;
            ++*(unsigned __int16 *)((char *)v14 + v14[2]);
            v25 = *(_WORD *)v23;
          }
          while ( !*(_WORD *)v23 );
        }
        while ( v25 == -1 );
        v26 = v23 + 2;
        v27 = v28 + 510;
        do
        {
          *v26++ = *v27;
          *v27 = *(_WORD *)v23;
          v27 += 256;
          --v24;
        }
        while ( v24 );
      }
    }
    if ( v11 )
    {
      NtfsReservedUnmapBuffer(v8 + 1360, &v30);
      v14 = 0LL;
      v11 = 0;
    }
    else
    {
      v14 = (unsigned __int16 *)((char *)v14 + v15);
    }
    v9 = &v22[v15];
    result = v29 - v15;
    v28 = v9;
    v29 = result;
  }
  while ( (_DWORD)result );
  return result;
}
