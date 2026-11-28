/*
 * XREFs of EQoSCreatePolicyTable @ 0x1C0151CAC
 * Callers:
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0153850 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpBuildFinalTables @ 0x1C0209708 (EQoSpBuildFinalTables.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall EQoSCreatePolicyTable(void *Src, size_t Size, _QWORD *a3)
{
  size_t v4; // rsi
  unsigned int v6; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  char *v10; // rcx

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
      v10 = (char *)v8 + v6 - (unsigned int)v4;
      v8[4] = v10;
      memmove(v10, Src, v4);
    }
    *a3 = v8;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_8fa90324313334072315313b79c75b93_Traceguids, v6);
    }
    return 3221225495LL;
  }
}
