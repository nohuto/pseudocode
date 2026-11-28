/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EA420
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800DBB48 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800DBB78 (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18020BC18 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800DCA40 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??4?$shared_ptr@D@boost@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E4D18 (--4-$shared_ptr@D@boost@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800F09A4 (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int *v6; // r14
  unsigned int v7; // esi
  void *result; // rax
  __int64 v9; // rdx
  unsigned int v10; // ebx
  char *v11; // r15
  __int64 v12; // r8
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int *v18; // rax
  unsigned int v19; // eax
  __int64 *v20; // rax
  volatile signed __int32 *v21; // rsi
  void *v22; // rcx
  __int64 v23; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v24; // [rsp+30h] [rbp-30h]
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-20h]
  __int64 v27; // [rsp+48h] [rbp-18h]
  int v28; // [rsp+50h] [rbp-10h]
  unsigned int v29; // [rsp+A0h] [rbp+40h] BYREF

  v6 = (unsigned int *)(a1 + 24);
  v7 = *(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 28) - *(_DWORD *)(a1 + 32);
  if ( v7 > a3 )
    v7 = a3;
  result = memcpy_0((void *)(*(_QWORD *)(a1 + 48) + *(unsigned int *)(a1 + 28)), a2, v7);
  *(_DWORD *)(a1 + 28) += v7;
  v9 = *(unsigned int *)(a1 + 28);
  if ( a3 != v7 )
  {
    v10 = a3 - v7;
    v29 = v10;
    v11 = &a2[v7];
    if ( (_DWORD)v9 )
    {
      v12 = *(unsigned int *)(a1 + 32);
      v13 = *(_QWORD *)(a1 + 8);
      v25 = v13;
      v14 = *(volatile signed __int32 **)(a1 + 16);
      v26 = v14;
      if ( v14 )
      {
        _InterlockedIncrement(v14 + 2);
        v10 = v29;
        v13 = v25;
      }
      v27 = v13 + v12;
      v28 = v9;
      std::vector<bond::blob>::push_back(a1 + 56, &v25);
      if ( v26 )
      {
        if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
        {
          v15 = v26;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v10 = v29;
      }
    }
    v16 = *v6;
    if ( *v6 )
      v17 = v16 >> 1;
    else
      v17 = 4096;
    *v6 = v16 + v17;
    v18 = &v29;
    if ( *v6 >= v10 )
      v18 = v6;
    v19 = *v18;
    *v6 = v19;
    v20 = sfl::allocate_array<char,std::allocator<char>>(&v23, v9, v19);
    boost::shared_ptr<char>::operator=((_QWORD *)(a1 + 8), v20);
    v21 = v24;
    if ( v24 )
    {
      if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
        if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v10 = v29;
    }
    *(_DWORD *)(a1 + 32) = 0;
    v22 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v22;
    *(_DWORD *)(a1 + 28) = v10;
    return memcpy_0(v22, v11, v10);
  }
  return result;
}
