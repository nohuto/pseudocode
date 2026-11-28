/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x18017A684
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x18017BFF8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18012BD1C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18017A834 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 inserted; // rax
  __int64 v8; // r11
  unsigned __int64 v9; // rdx
  __int64 v10; // r10
  unsigned __int64 v11; // rdi
  __int64 v12; // r12
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  __int64 v16; // r14
  char v17; // dl
  _OWORD *result; // rax
  __int128 v19; // [rsp+20h] [rbp-10h] BYREF

  v19 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v19, a4);
  *((_QWORD *)&v19 + 1) = 0LL;
  v8 = -1LL;
  v9 = *a1;
  v10 = inserted;
  *(_QWORD *)&v19 = *a1;
  v11 = inserted + a4;
  if ( inserted + a4 >= 0 )
    v12 = v19 + 4 * (v11 >> 5);
  else
    v12 = -4LL - 4 * ((-1LL - v11) >> 5) + v19;
  v13 = v11 & 0x1F;
  v19 = v9;
  if ( inserted >= 0 )
    *(_QWORD *)&v19 = v19 + 4 * ((unsigned __int64)inserted >> 5);
  else
    *(_QWORD *)&v19 = -4LL - 4 * ((unsigned __int64)(-1 - inserted) >> 5) + v19;
  v14 = inserted & 0x1F;
  *((_QWORD *)&v19 + 1) = v14;
  v15 = v14;
  v16 = v19;
  while ( v16 != v12 || v15 != v13 )
  {
    v17 = *a5;
    *(_QWORD *)&v19 = v16;
    *((_QWORD *)&v19 + 1) = v15;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((__int64)&v19, v17);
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
  *((_QWORD *)&v19 + 1) = 0LL;
  *(_QWORD *)&v19 = *a1;
  if ( v10 >= 0 )
    *(_QWORD *)&v19 = v19 + 4 * ((unsigned __int64)v10 >> 5);
  else
    *(_QWORD *)&v19 = -4LL - 4 * ((unsigned __int64)(v8 - v10) >> 5) + v19;
  *((_QWORD *)&v19 + 1) = v14;
  result = a2;
  *a2 = v19;
  return result;
}
