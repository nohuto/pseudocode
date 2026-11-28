/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x18026F508
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180259CD4 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x180259D0C (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180259DC0 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     memcpy_0 @ 0x180019844 (memcpy_0.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x18025D6A4 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x180278BCC (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int *v6; // r14
  __int64 v7; // rdi
  void *result; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  char *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rax
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int *v17; // rax
  unsigned int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  volatile signed __int32 *v22; // rax
  void *v23; // rcx
  volatile signed __int32 *v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-30h] BYREF
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  volatile signed __int32 *v28[2]; // [rsp+50h] [rbp-20h] BYREF
  int v29; // [rsp+60h] [rbp-10h]
  unsigned int v30; // [rsp+B0h] [rbp+40h] BYREF

  v6 = (unsigned int *)(a1 + 24);
  v7 = (unsigned int)(*(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 28) - *(_DWORD *)(a1 + 32));
  if ( (unsigned int)v7 > a3 )
    v7 = a3;
  result = memcpy_0((void *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a1 + 28)), a2, (unsigned int)v7);
  *(_DWORD *)(a1 + 28) += v7;
  v9 = *(unsigned int *)(a1 + 28);
  if ( a3 != (_DWORD)v7 )
  {
    v10 = a3 - v7;
    v30 = v10;
    v11 = &a2[v7];
    if ( (_DWORD)v9 )
    {
      v12 = *(unsigned int *)(a1 + 32);
      v13 = *(_QWORD *)(a1 + 8);
      v27 = v13;
      v14 = *(volatile signed __int32 **)(a1 + 16);
      v28[0] = v14;
      if ( v14 )
      {
        _InterlockedIncrement(v14 + 2);
        v10 = v30;
        v13 = v27;
      }
      v28[1] = (volatile signed __int32 *)(v13 + v12);
      v29 = v9;
      std::vector<bond::blob>::push_back(a1 + 56, &v27);
      boost::detail::shared_count::~shared_count(v28);
    }
    v15 = *v6;
    if ( *v6 )
      v16 = v15 >> 1;
    else
      v16 = 4096;
    *v6 = v15 + v16;
    v17 = &v30;
    if ( *v6 >= v10 )
      v17 = v6;
    v18 = *v17;
    *v6 = v18;
    v19 = sfl::allocate_array<char,std::allocator<char>>(&v25, v9, v18);
    v20 = *v19;
    v21 = v19[1];
    v19[1] = 0LL;
    *v19 = 0LL;
    *(_QWORD *)(a1 + 8) = v20;
    v22 = *(volatile signed __int32 **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v21;
    v24 = v22;
    boost::detail::shared_count::~shared_count(&v24);
    boost::detail::shared_count::~shared_count(&v26);
    *(_DWORD *)(a1 + 32) = 0;
    v23 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v23;
    *(_DWORD *)(a1 + 28) = v10;
    return memcpy_0(v23, v11, v10);
  }
  return result;
}
