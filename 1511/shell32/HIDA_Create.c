/*
 * XREFs of HIDA_Create @ 0x180004A4C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800046D8 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

_DWORD *__fastcall HIDA_Create(void *Src, unsigned int a2, _QWORD *a3)
{
  int v3; // edi
  const void *v6; // r14
  _DWORD *v7; // rsi
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  _QWORD *v10; // rsi
  __int64 v11; // r13
  _DWORD *v12; // rax
  size_t v13; // rbx

  v3 = 0;
  v6 = Src;
  v7 = 0LL;
  if ( Src )
  {
    v8 = 4 * a2 + 8;
    v9 = v8 + ILGetSizeAndDepth(Src, 0LL);
    if ( a2 )
    {
      v10 = a3;
      v11 = a2;
      do
      {
        v9 += ILGetSizeAndDepth(*v10++, 0LL);
        --v11;
      }
      while ( v11 );
    }
    v12 = GlobalAlloc(0x40u, v9);
    v7 = v12;
    if ( v12 )
    {
      *v12 = a2;
      if ( a2 )
      {
        while ( 1 )
        {
          v13 = (unsigned int)ILGetSizeAndDepth(v6, 0LL);
          v7[v3 + 1] = v8;
          memcpy_0((char *)v7 + v8, v6, v13);
          v8 += v13;
          if ( v3 == a2 )
            break;
          v6 = (const void *)a3[v3++];
        }
      }
    }
  }
  return v7;
}
