/*
 * XREFs of ??$_Copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011599C
 * Callers:
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1801169E0 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1800D8C04 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r11
  _QWORD *v5; // r10
  _DWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  _OWORD *result; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    v8 = (_DWORD *)*v5;
    if ( *a2 == *v5 && a2[1] == v5[1] )
      break;
    v9 = v5[1];
    if ( v9 )
    {
      v5[1] = v9 - 1;
    }
    else
    {
      v5[1] = 31LL;
      *v5 = v8 - 1;
    }
    v10 = v4[1];
    v11 = (_DWORD *)*v5;
    v12 = v5[1];
    if ( v10 )
    {
      v4[1] = v10 - 1;
    }
    else
    {
      *v4 -= 4LL;
      v4[1] = 31LL;
    }
    v14[0] = *v4;
    v14[1] = v4[1];
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(
      (__int64)v14,
      ((1 << v12) & *v11) != 0);
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}
