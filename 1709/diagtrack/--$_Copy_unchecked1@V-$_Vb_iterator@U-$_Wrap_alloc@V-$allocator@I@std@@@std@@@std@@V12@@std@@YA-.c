/*
 * XREFs of ??$_Copy_unchecked1@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x180186D10
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18018F080 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800F53B8 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_unchecked1<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r11
  __int64 v6; // r10
  _DWORD *v8; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  _OWORD *result; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v6 = a2;
  while ( 1 )
  {
    v8 = *(_DWORD **)v6;
    if ( *(_QWORD *)v6 == *a3 && *(_QWORD *)(v6 + 8) == a3[1] )
      break;
    v10 = *(_QWORD *)(v6 + 8);
    v14[0] = *v4;
    v14[1] = v4[1];
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((__int64)v14, ((1 << v10) & *v8) != 0);
    v11 = v4[1];
    if ( v11 >= 0x1F )
    {
      v4[1] = 0LL;
      *v4 += 4LL;
    }
    else
    {
      v4[1] = v11 + 1;
    }
    v12 = *(_QWORD *)(v6 + 8);
    if ( v12 >= 0x1F )
    {
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)v6 += 4LL;
    }
    else
    {
      *(_QWORD *)(v6 + 8) = v12 + 1;
    }
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}
