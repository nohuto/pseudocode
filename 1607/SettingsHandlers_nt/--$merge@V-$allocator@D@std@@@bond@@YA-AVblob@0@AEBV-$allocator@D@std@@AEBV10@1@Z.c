/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x18025FB08
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x18026B980 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18025D6A4 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180265DD4 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??0blob@bond@@QEAA@AEBV?$shared_ptr@D@boost@@I@Z @ 0x180265E04 (--0blob@bond@@QEAA@AEBV-$shared_ptr@D@boost@@I@Z.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bond::blob *__fastcall bond::merge<std::allocator<char>>(bond::blob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  unsigned int v10; // ebx
  void *v12; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-10h] BYREF

  v5 = a3;
  v7 = *(_DWORD *)(a3 + 24);
  v8 = v7 == 0;
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v7;
      sfl::allocate_array<char,std::allocator<char>>(&v12, a2, (unsigned int)(v9 + v7));
      memcpy_0(v12, *(const void **)(v5 + 16), *(unsigned int *)(v5 + 24));
      memcpy_0((char *)v12 + *(unsigned int *)(v5 + 24), *(const void **)(a4 + 16), *(unsigned int *)(a4 + 24));
      bond::blob::blob(this, &v12, v10);
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v13);
      return this;
    }
    v8 = v7 == 0;
  }
  if ( v8 )
    v5 = a4;
  bond::blob::blob(this, (const struct bond::blob *)v5);
  return this;
}
