/*
 * XREFs of ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800EAE3C
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800E1D5C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLNode::_AddData(__int64 a1, int a2, __int64 a3)
{
  _QWORD *v6; // rax
  unsigned int v7; // ecx
  _QWORD *v8; // rdx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    *(_QWORD *)(a1 + 48) = a3;
    return 0;
  }
  else
  {
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v7 = 0;
    v8 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      *((_DWORD *)v8 + 2) = a2;
      v8[2] = a3;
      *v8 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = v8;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
