/*
 * XREFs of ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803455D8
 * Callers:
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180343DD4 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 * Callees:
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180012C00 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800A2408 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 */

__int64 __fastcall CByteHashTable::_RemoveItem(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        struct CByteHashTable::BHASHENTRY *a4,
        unsigned int a5)
{
  signed int ValueWorker; // ebx
  struct CByteHashTable::BHASHENTRY *v7; // rax
  int *v8; // r9
  struct CByteHashTable::BHASHENTRY *v9; // rsi
  __int64 v10; // rbp
  size_t Size; // [rsp+28h] [rbp-10h]
  struct CByteHashTable::BHASHENTRY *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = a4;
  ValueWorker = *((_QWORD *)this + 2) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 2) )
  {
    v7 = CByteHashTable::_LookupEntry(this, a2, a3, &a5, &v13);
    v9 = v7;
    if ( v7 )
    {
      v10 = a5;
      if ( a5 < *((_DWORD *)this + 3) )
      {
        LODWORD(Size) = 8;
        ValueWorker = CByteHashTable::_GetValueWorker(this, v7, 0LL, v8, 0LL, Size);
        if ( ValueWorker >= 0 )
        {
          if ( v13 )
            *(_QWORD *)v13 = *(_QWORD *)v9;
          else
            *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v10) = *(_QWORD *)v9;
          --*((_DWORD *)this + 2);
          LocalFree(v9);
        }
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      return (unsigned int)-2147319765;
    }
  }
  return (unsigned int)ValueWorker;
}
