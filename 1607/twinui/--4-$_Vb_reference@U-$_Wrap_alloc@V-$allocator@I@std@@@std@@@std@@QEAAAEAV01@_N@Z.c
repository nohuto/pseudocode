/*
 * XREFs of ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1803C24C0
 * Callers:
 *     ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1803B7908 (--$_Copy_impl@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-$_V.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(__int64 a1, char a2)
{
  _DWORD *v2; // rax
  __int64 v4; // rcx

  v2 = *(_DWORD **)a1;
  v4 = *(_QWORD *)(a1 + 8);
  if ( a2 )
    *v2 |= 1 << v4;
  else
    *v2 &= ~(1 << v4);
  return a1;
}
