/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1801279EC
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18012A468 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x180121D48 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180127BA8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r11
  __int64 v12; // r14
  __int64 v13; // r11
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  char v18; // dl
  _OWORD *result; // rax
  __int128 v20; // [rsp+20h] [rbp-10h] BYREF

  v20 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v20, a4);
  *((_QWORD *)&v20 + 1) = 0LL;
  v9 = inserted;
  v10 = *a1;
  *(_QWORD *)&v20 = *a1;
  v11 = inserted + a4;
  if ( inserted + a4 >= 0 )
    v12 = v20 + 4 * (v11 >> 5);
  else
    v12 = -4LL - 4 * (~v11 >> 5) + v20;
  v13 = v11 & 0x1F;
  v20 = v10;
  if ( inserted >= 0 )
    *(_QWORD *)&v20 = v20 + 4 * ((unsigned __int64)inserted >> 5);
  else
    *(_QWORD *)&v20 = -4LL - 4 * ((unsigned __int64)~inserted >> 5) + v20;
  v14 = inserted & 0x1F;
  *((_QWORD *)&v20 + 1) = v14;
  v15 = v14;
  v16 = v20;
  while ( v16 != v12 || v15 != v13 )
  {
    v18 = *a5;
    *(_QWORD *)&v20 = v16;
    *((_QWORD *)&v20 + 1) = v15;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((__int64)&v20, v18);
    if ( v15 >= 0x1F )
    {
      v15 = 0LL;
      v16 += 4LL;
    }
    else
    {
      ++v15;
    }
  }
  *((_QWORD *)&v20 + 1) = 0LL;
  *(_QWORD *)&v20 = *a1;
  if ( v9 >= 0 )
    *(_QWORD *)&v20 = v20 + 4 * ((unsigned __int64)v9 >> 5);
  else
    *(_QWORD *)&v20 = -4LL - 4 * ((unsigned __int64)~v9 >> 5) + v20;
  result = a2;
  *((_QWORD *)&v20 + 1) = v14;
  *a2 = v20;
  return result;
}
