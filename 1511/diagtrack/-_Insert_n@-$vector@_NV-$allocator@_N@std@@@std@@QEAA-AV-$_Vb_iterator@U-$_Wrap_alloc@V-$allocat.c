/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180076278
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800761FC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800763DC (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180076408 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r10
  bool v10; // sf
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 v15; // rbx
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rdi
  __int64 v18; // rsi
  _OWORD *result; // rax
  __int128 v20; // [rsp+20h] [rbp-10h] BYREF

  v20 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v20, a4);
  *((_QWORD *)&v20 + 1) = 0LL;
  v9 = -1LL;
  v10 = inserted + a4 < 0;
  v11 = inserted + a4;
  v12 = *a1;
  *(_QWORD *)&v20 = *a1;
  v13 = inserted;
  if ( v10 && v11 )
    v14 = -4LL - 4 * ((-1LL - v11) >> 5) + v20;
  else
    v14 = v20 + 4 * (v11 >> 5);
  v15 = v11 & 0x1F;
  v20 = v12;
  if ( inserted < 0 )
    *(_QWORD *)&v20 = -4LL - 4 * ((unsigned __int64)(-1 - inserted) >> 5) + v20;
  else
    *(_QWORD *)&v20 = v20 + 4 * ((unsigned __int64)inserted >> 5);
  v16 = inserted & 0x1F;
  *((_QWORD *)&v20 + 1) = v16;
  v17 = v16;
  v18 = v20;
  while ( v17 != v15 || v18 != v14 )
  {
    LOBYTE(v12) = *a5;
    *(_QWORD *)&v20 = v18;
    *((_QWORD *)&v20 + 1) = v17;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(&v20, v12);
    if ( v17 >= 0x1F )
    {
      v17 = 0LL;
      v18 += 4LL;
    }
    else
    {
      ++v17;
    }
  }
  *((_QWORD *)&v20 + 1) = 0LL;
  *(_QWORD *)&v20 = *a1;
  if ( v13 < 0 )
    *(_QWORD *)&v20 = -4LL - 4 * ((unsigned __int64)(v9 - v13) >> 5) + v20;
  else
    *(_QWORD *)&v20 = v20 + 4 * ((unsigned __int64)v13 >> 5);
  result = a2;
  *((_QWORD *)&v20 + 1) = v16;
  *a2 = v20;
  return result;
}
