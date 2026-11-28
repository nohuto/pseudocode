/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_382fa76d9980bbd2846dd440d3c3bc97__&___ptr64_::Run @ 0x180469420
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z @ 0x18046AFB8 (-UpdateView@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@W4UpdateViewFlags@@@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_382fa76d9980bbd2846dd440d3c3bc97______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(v1 + 298) && *(_BYTE *)(v1 + 299) )
  {
    *(_BYTE *)(v1 + 299) = 0;
    LODWORD(v1) = WindowArrangementView::UpdateView(
                    *(WindowArrangementView **)(a1 + 16),
                    (const Geometry::CPoint *)(*(_QWORD *)(a1 + 16) + 136LL),
                    None);
  }
  return v1;
}
