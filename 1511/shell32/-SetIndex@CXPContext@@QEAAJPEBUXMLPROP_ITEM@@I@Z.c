/*
 * XREFs of ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180526B1C
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805289A8 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180526FEC (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 */

__int64 __fastcall CXPContext::SetIndex(CByteHashTable **this, const struct XMLPROP_ITEM *a2, int a3)
{
  __int64 result; // rax
  CByteHashTable *v7; // rcx
  unsigned __int8 *v8; // [rsp+30h] [rbp-28h]
  unsigned __int8 v9[24]; // [rsp+40h] [rbp-18h] BYREF
  int Src; // [rsp+78h] [rbp+20h] BYREF

  result = CXPContext::_EnsureIndex((CXPContext *)this);
  if ( (int)result >= 0 )
  {
    v7 = this[8];
    Src = a3;
    *(_QWORD *)v9 = a2;
    return CByteHashTable::_AddUpdateItem(v7, 0, v9, 8u, (const unsigned __int8 *)&Src, 4u, v8, 4u);
  }
  return result;
}
