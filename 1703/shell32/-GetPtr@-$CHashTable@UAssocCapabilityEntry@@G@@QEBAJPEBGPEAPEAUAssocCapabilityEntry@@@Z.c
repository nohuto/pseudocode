/*
 * XREFs of ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x180042B24
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180042834 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18004341C (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800A8088 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
        CByteHashTable *this,
        _WORD *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned int v9; // eax
  int *v10; // r9
  __int64 *v11; // rbx
  __int64 v12; // r15
  BOOL v13; // eax
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *(_QWORD *)a3 = 0LL;
  result = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
      v9 = (*(__int64 (__fastcall **)(_WORD *, _QWORD, _QWORD))this)(a2, v7, *((unsigned int *)this + 3));
    else
      v9 = CalculateZobelHash(a2, v7) % *((_DWORD *)this + 3);
    v11 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v9);
    if ( v11 )
    {
      v12 = *((unsigned int *)this + 8);
      do
      {
        v13 = v7 == *((_DWORD *)v11 + 2);
        if ( v7 == *((_DWORD *)v11 + 2) )
        {
          if ( !memcmp_0(a2, (char *)v11 + v12, v7) )
            break;
          v13 = 0;
        }
        if ( v13 )
          break;
        v11 = (__int64 *)*v11;
      }
      while ( v11 );
    }
    LODWORD(Size) = 8;
    return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)v11, 0LL, v10, a3, Size);
  }
  return result;
}
