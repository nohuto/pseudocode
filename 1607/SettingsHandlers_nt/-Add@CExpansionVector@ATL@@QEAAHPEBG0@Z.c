/*
 * XREFs of ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x18004F514
 * Callers:
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x18004F670 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180018A00 (--_U@YAPEAX_K@Z.c)
 *     ?Add@?$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z @ 0x18004F470 (-Add@-$CSimpleMap@PEAGPEAGVCExpansionVectorEqualHelper@ATL@@@ATL@@QEAAHAEBQEAG0@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x18004FC0C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?ocslen@@YAHPEBG@Z @ 0x180053960 (-ocslen@@YAHPEBG@Z.c)
 */

__int64 __fastcall ATL::CExpansionVector::Add(
        ATL::CExpansionVector *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r13
  void *v8; // rdi
  unsigned int v9; // r14d
  __int64 v10; // r15
  void *v11; // rax
  void *v12; // rbx
  errno_t v13; // eax
  errno_t v14; // eax
  void *v16; // [rsp+68h] [rbp+10h] BYREF
  void *v17; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 || !a3 )
    return 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v7 = 2 * v6 + 2;
  v17 = operator new[](saturated_mul(v7, 2uLL));
  v8 = v17;
  v9 = 1;
  v10 = 2LL * (int)(ocslen(a3) + 1);
  v11 = operator new[](saturated_mul(v10, 2uLL));
  v16 = v11;
  v12 = v11;
  if ( v8
    && v11
    && (v13 = memcpy_s(v8, v7, a2, v7),
        ATL::AtlCrtErrorCheck(v13),
        v14 = memcpy_s(v12, v10, a3, v10),
        ATL::AtlCrtErrorCheck(v14),
        (unsigned int)ATL::CSimpleMap<unsigned short *,unsigned short *,ATL::CExpansionVectorEqualHelper>::Add(
                        (__int64)this,
                        &v17,
                        &v16)) )
  {
    v8 = 0LL;
    v12 = 0LL;
  }
  else
  {
    v9 = 0;
  }
  operator delete[](v12);
  operator delete[](v8);
  return v9;
}
