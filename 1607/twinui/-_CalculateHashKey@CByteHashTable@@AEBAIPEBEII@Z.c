/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18046B5FC
 * Callers:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18046CB20 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18046D294 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18017C32C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // eax
  unsigned int v5; // r11d

  if ( *(_QWORD *)this )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(a2, a3, a4);
  }
  else
  {
    v4 = CalculateZobelHash(a2, a3);
    return v4 % v5;
  }
}
