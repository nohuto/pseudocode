/*
 * XREFs of ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800CCF20
 * Callers:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800C6DCC (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800C6DFC (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CB004 (--$Write@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryWriter@V-.c)
 * Callees:
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$allocate_array@DV?$allocator@D@std@@@sfl@@YA?AV?$shared_ptr@D@boost@@AEBV?$allocator@D@std@@_K@Z @ 0x1800C75E8 (--$allocate_array@DV-$allocator@D@std@@@sfl@@YA-AV-$shared_ptr@D@boost@@AEBV-$allocator@D@std@@_.c)
 *     ??4?$shared_ptr@D@boost@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800CA208 (--4-$shared_ptr@D@boost@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800CFCD0 (-push_back@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void *__fastcall bond::OutputMemoryStream<std::allocator<char>>::Write(__int64 a1, char *a2, unsigned int a3)
{
  __int64 v6; // rcx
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
  unsigned int v18; // eax
  __int64 *v19; // rax
  volatile signed __int32 *v20; // rsi
  void *v21; // rcx
  __int64 v22; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v23; // [rsp+30h] [rbp-30h]
  __int64 v24; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]
  int v27; // [rsp+50h] [rbp-10h]
  unsigned int v28; // [rsp+A0h] [rbp+40h]

  v6 = *(unsigned int *)(a1 + 28);
  v7 = *(_DWORD *)(a1 + 24) - v6 - *(_DWORD *)(a1 + 32);
  if ( v7 > a3 )
    v7 = a3;
  result = memcpy_0((void *)(*(_QWORD *)(a1 + 48) + v6), a2, v7);
  *(_DWORD *)(a1 + 28) += v7;
  v9 = *(unsigned int *)(a1 + 28);
  if ( a3 != v7 )
  {
    v10 = a3 - v7;
    v28 = v10;
    v11 = &a2[v7];
    if ( (_DWORD)v9 )
    {
      v12 = *(unsigned int *)(a1 + 32);
      v13 = *(_QWORD *)(a1 + 8);
      v24 = v13;
      v14 = *(volatile signed __int32 **)(a1 + 16);
      v25 = v14;
      if ( v14 )
      {
        _InterlockedIncrement(v14 + 2);
        v13 = v24;
      }
      v26 = v13 + v12;
      v27 = v9;
      std::vector<bond::blob>::push_back(a1 + 56, &v24);
      if ( v25 )
      {
        if ( _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
        {
          v15 = v25;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v10 = v28;
      }
    }
    v16 = *(_DWORD *)(a1 + 24);
    if ( v16 )
      v17 = v16 >> 1;
    else
      v17 = 4096;
    v18 = v16 + v17;
    *(_DWORD *)(a1 + 24) = v18;
    if ( v18 < v10 )
      v18 = v10;
    *(_DWORD *)(a1 + 24) = v18;
    v19 = sfl::allocate_array<char,std::allocator<char>>(&v22, v9, v18);
    boost::shared_ptr<char>::operator=((_QWORD *)(a1 + 8), v19);
    v20 = v23;
    if ( v23 )
    {
      if ( _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v10 = v28;
    }
    *(_DWORD *)(a1 + 32) = 0;
    v21 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 48) = v21;
    *(_DWORD *)(a1 + 28) = v10;
    return memcpy_0(v21, v11, v10);
  }
  return result;
}
