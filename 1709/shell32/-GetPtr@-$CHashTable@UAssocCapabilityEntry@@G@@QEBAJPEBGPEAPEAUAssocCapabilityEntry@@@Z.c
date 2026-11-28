/*
 * XREFs of ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A1FB8
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A32DC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180077D10 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800A2408 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rax
  unsigned int v7; // esi
  __int64 result; // rax
  unsigned int v9; // eax
  int *v10; // r9
  __int64 *i; // rbx
  BOOL v12; // eax
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *(_QWORD *)a3 = 0LL;
  result = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
      v9 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a2, v7, *((unsigned int *)this + 3));
    else
      v9 = (unsigned int)CalculateZobelHash(a2, v7) % *((_DWORD *)this + 3);
    for ( i = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v9); i; i = (__int64 *)*i )
    {
      v12 = v7 == *((_DWORD *)i + 2);
      if ( v7 == *((_DWORD *)i + 2) )
      {
        if ( !memcmp_0(a2, (char *)i + *((unsigned int *)this + 8), v7) )
          break;
        v12 = 0;
      }
      if ( v12 )
        break;
    }
    LODWORD(Size) = 8;
    return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)i, 0LL, v10, a3, Size);
  }
  return result;
}
