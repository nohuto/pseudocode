/*
 * XREFs of ??$merge@V?$allocator@D@std@@@bond@@YA?AVblob@0@AEBV?$allocator@D@std@@AEBV10@1@Z @ 0x1800DE50C
 * Callers:
 *     ?GetBuffer@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEBA?AVblob@2@XZ @ 0x1800E68E4 (-GetBuffer@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEBA-AVblob@2@XZ.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DCA40 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800E2CD0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::blob *__fastcall bond::merge<std::allocator<char>>(bond::blob *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  int v7; // eax
  bool v8; // zf
  int v9; // ecx
  int v10; // ebp
  volatile signed __int32 *v11; // rbx
  void *v13; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-10h]

  v5 = a3;
  v7 = *(_DWORD *)(a3 + 24);
  v8 = v7 == 0;
  if ( v7 )
  {
    v9 = *(_DWORD *)(a4 + 24);
    if ( v9 )
    {
      v10 = v9 + v7;
      sfl::allocate_array<char,std::allocator<char>>(&v13, a2, (unsigned int)(v9 + v7));
      memcpy_0(v13, *(const void **)(v5 + 16), *(unsigned int *)(v5 + 24));
      memcpy_0((char *)v13 + *(unsigned int *)(v5 + 24), *(const void **)(a4 + 16), *(unsigned int *)(a4 + 24));
      *(_QWORD *)this = v13;
      v11 = v14;
      *((_QWORD *)this + 1) = v14;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 2);
        v11 = v14;
      }
      *((_QWORD *)this + 2) = *(_QWORD *)this;
      *((_DWORD *)this + 6) = v10;
      if ( v11 )
      {
        if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
          if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      return this;
    }
    v8 = v7 == 0;
  }
  if ( v8 )
    v5 = a4;
  bond::blob::blob(this, (const struct bond::blob *)v5);
  return this;
}
