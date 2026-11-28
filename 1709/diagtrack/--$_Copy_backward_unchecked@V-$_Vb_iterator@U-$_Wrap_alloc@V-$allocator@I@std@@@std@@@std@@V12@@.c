/*
 * XREFs of ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x1801797E4
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18017A1D8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800F53B8 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r11
  _QWORD *v5; // r10
  _DWORD *v8; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  _OWORD *result; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    v8 = (_DWORD *)*v5;
    if ( *a2 == *v5 && a2[1] == v5[1] )
      break;
    v10 = v5[1];
    if ( v10 )
    {
      v5[1] = v10 - 1;
    }
    else
    {
      v5[1] = 31LL;
      *v5 = v8 - 1;
    }
    v11 = v4[1];
    v12 = (_DWORD *)*v5;
    v13 = v5[1];
    if ( v11 )
    {
      v4[1] = v11 - 1;
    }
    else
    {
      *v4 -= 4LL;
      v4[1] = 31LL;
    }
    v15[0] = *v4;
    v15[1] = v4[1];
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(
      (__int64)v15,
      ((1 << v13) & *v12) != 0);
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}
