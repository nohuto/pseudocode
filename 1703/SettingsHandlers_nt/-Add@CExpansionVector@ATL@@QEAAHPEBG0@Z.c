/*
 * XREFs of ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x180053D50
 * Callers:
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180053EA0 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18001AD34 (--_U@YAPEAX_K@Z.c)
 *     ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z @ 0x180053CB0 (-Add@-$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180054450 (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?ocslen@@YAHPEBG@Z @ 0x180056F7C (-ocslen@@YAHPEBG@Z.c)
 */

_BOOL8 __fastcall ATL::CExpansionVector::Add(
        ATL::CExpansionVector *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  __int64 v7; // rax
  __int64 v8; // r13
  void *v9; // rdi
  __int64 v10; // r15
  void *v11; // rax
  void *v12; // rbx
  errno_t v13; // eax
  errno_t v14; // eax
  void *v16; // [rsp+68h] [rbp+10h] BYREF
  void *v17; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a2 || !a3 )
    return 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  v8 = 2 * v7 + 2;
  v17 = operator new[](saturated_mul(v8, 2uLL));
  v9 = v17;
  v10 = 2LL * (int)(ocslen(a3) + 1);
  v11 = operator new[](saturated_mul(v10, 2uLL));
  v16 = v11;
  v12 = v11;
  if ( v9
    && v11
    && (v13 = memcpy_s(v9, v8, a2, v8),
        ATL::AtlCrtErrorCheck(v13),
        v14 = memcpy_s(v12, v10, a3, v10),
        ATL::AtlCrtErrorCheck(v14),
        (unsigned int)ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::Add(
                        (__int64)this,
                        &v17,
                        &v16)) )
  {
    v9 = 0LL;
    v12 = 0LL;
  }
  else
  {
    v3 = -2147024882;
  }
  operator delete[](v12);
  operator delete[](v9);
  return v3 >= 0;
}
