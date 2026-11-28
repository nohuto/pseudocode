/*
 * XREFs of ?Run@?$CTaskWrapper@AEAV_lambda_d92dfddc3dfed8d7734f80921c757381_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180531BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x1805337C0 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d92dfddc3dfed8d7734f80921c757381_ &>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(result + 290) )
  {
    if ( *(_BYTE *)(result + 291) )
    {
      *(_BYTE *)(result + 291) = 0;
      return WindowArrangementView::UpdateView(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 16) + 136LL, 0LL);
    }
  }
  return result;
}
