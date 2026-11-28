/*
 * XREFs of ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x180024640
 * Callers:
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x1800211E8 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z @ 0x1800250E0 (-deallocate@-$_Wrap_alloc@V-$allocator@PEA_K@std@@@std@@QEAAXPEAPEA_K_K@Z.c)
 *     ?empty@?$deque@_KV?$allocator@_K@std@@@std@@QEBA_NXZ @ 0x1800251F4 (-empty@-$deque@_KV-$allocator@_K@std@@@std@@QEBA_NXZ.c)
 *     ?pop_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x180027248 (-pop_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@_K@std@@@std@@QEAAXPEA_K_K@Z @ 0x180052CBC (-deallocate@-$_Wrap_alloc@V-$allocator@_K@std@@@std@@QEAAXPEA_K_K@Z.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::_Tidy(__int64 a1)
{
  __int64 result; // rax
  _BYTE v2[8]; // [rsp+20h] [rbp-138h] BYREF
  __int64 v3; // [rsp+28h] [rbp-130h]
  __int64 v4; // [rsp+30h] [rbp-128h]
  __int64 v5; // [rsp+38h] [rbp-120h]
  __int64 v6; // [rsp+40h] [rbp-118h]
  __int64 v7; // [rsp+48h] [rbp-110h]
  __int64 v8; // [rsp+50h] [rbp-108h]
  __int64 v9; // [rsp+58h] [rbp-100h]
  __int64 v10; // [rsp+60h] [rbp-F8h]
  __int64 v11; // [rsp+68h] [rbp-F0h]
  __int64 v12; // [rsp+70h] [rbp-E8h]
  __int64 v13; // [rsp+78h] [rbp-E0h]
  __int64 v14; // [rsp+80h] [rbp-D8h]
  __int64 v15; // [rsp+88h] [rbp-D0h]
  __int64 v16; // [rsp+90h] [rbp-C8h]
  __int64 v17; // [rsp+98h] [rbp-C0h]
  __int64 v18; // [rsp+A0h] [rbp-B8h]
  __int64 v19; // [rsp+A8h] [rbp-B0h]
  __int64 v20; // [rsp+B0h] [rbp-A8h]
  __int64 v21; // [rsp+B8h] [rbp-A0h]
  __int64 v22; // [rsp+C0h] [rbp-98h]
  __int64 v23; // [rsp+C8h] [rbp-90h]
  __int64 v24; // [rsp+D0h] [rbp-88h]
  __int64 v25; // [rsp+D8h] [rbp-80h]
  __int64 v26; // [rsp+E0h] [rbp-78h]
  __int64 v27; // [rsp+E8h] [rbp-70h]
  __int64 v28; // [rsp+F0h] [rbp-68h]
  __int64 v29; // [rsp+F8h] [rbp-60h]
  __int64 v30; // [rsp+100h] [rbp-58h]
  __int64 v31; // [rsp+138h] [rbp-20h]
  __int64 v32; // [rsp+140h] [rbp-18h]
  __int64 v33; // [rsp+148h] [rbp-10h]

  v4 = a1;
  v5 = a1;
  v31 = a1;
  while ( !(unsigned __int8)std::deque<unsigned __int64>::empty(a1) )
    std::deque<unsigned __int64>::pop_back(a1);
  v6 = a1;
  v7 = a1;
  v8 = a1 + 16;
  v3 = *(_QWORD *)(a1 + 16);
  while ( v3 )
  {
    --v3;
    v9 = a1;
    v10 = a1;
    v11 = a1 + 8;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v3) )
    {
      v12 = a1;
      v13 = a1;
      v15 = a1 + 8;
      v14 = a1;
      v16 = a1;
      std::_Wrap_alloc<std::allocator<unsigned __int64>>::deallocate(a1, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v3), 2LL);
      v17 = a1;
      v18 = a1;
      v19 = a1 + 8;
      v20 = *(_QWORD *)(a1 + 8) + 8 * v3;
      v32 = v20;
      v21 = a1;
      v33 = a1;
    }
  }
  v22 = a1;
  v23 = a1;
  v24 = a1 + 8;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v25 = a1;
    v26 = a1;
    v29 = a1 + 16;
    v27 = a1;
    v28 = a1;
    v30 = a1 + 8;
    std::_Wrap_alloc<std::allocator<unsigned __int64 *>>::deallocate(v2, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1 + 8;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
