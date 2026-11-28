/*
 * XREFs of EQoSCreatePolicyTable @ 0x1C00BE3D4
 * Callers:
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C00BE364 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C01F3F50 (EQoSpBuildFinalTables.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSCreatePolicyTable(void *Src, size_t Size, _QWORD *a3)
{
  size_t v4; // rsi
  unsigned int v6; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  char *v9; // rcx

  *a3 = 0LL;
  v4 = (unsigned int)Size;
  v6 = 64;
  if ( Src )
    v6 = Size + 64;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v6, 0x74505145u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v6);
    v8[1] = v8;
    *v8 = v8;
    v8[6] = v8 + 5;
    v8[5] = v8 + 5;
    if ( Src )
    {
      *((_DWORD *)v8 + 6) = v4;
      v9 = (char *)v8 + v6 - (unsigned int)v4;
      v8[4] = v9;
      memmove(v9, Src, v4);
    }
    *a3 = v8;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_05d420fd04ca35590663a35803650cde_Traceguids, v6);
    }
    return 3221225495LL;
  }
}
