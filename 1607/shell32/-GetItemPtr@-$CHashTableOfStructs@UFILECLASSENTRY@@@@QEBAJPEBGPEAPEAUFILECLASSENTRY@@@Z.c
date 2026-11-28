/*
 * XREFs of ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800C8228
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800C6E2C (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800C85D4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned __int8 **a3)
{
  __int64 v3; // rax
  unsigned int v7; // esi
  unsigned int v8; // eax
  int *v9; // r9
  __int64 *v10; // rbx
  __int64 v11; // r15
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *a3 = 0LL;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  if ( *(_QWORD *)this )
    v8 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a2, v7, *((unsigned int *)this + 3));
  else
    v8 = (unsigned int)CalculateZobelHash(a2, v7) % *((_DWORD *)this + 3);
  v10 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v8);
  if ( v10 )
  {
    v11 = *((unsigned int *)this + 8);
    do
    {
      if ( v7 == *((_DWORD *)v10 + 2) && !memcmp_0(a2, (char *)v10 + v11, v7) )
        break;
      v10 = (__int64 *)*v10;
    }
    while ( v10 );
  }
  LODWORD(Size) = 0;
  return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)v10, a3, v9, 0LL, Size);
}
