/*
 * XREFs of ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x180274A88
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$1 @ 0x1803533AB (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$1.c)
 *     _BadgeWindow::OnPaint_::_1_::dtor$0 @ 0x1803543B6 (_BadgeWindow--OnPaint_--_1_--dtor$0.c)
 *     __lambda_8104037cf2534a7fb160787021d7a2ec_::operator()_::_1_::dtor$0 @ 0x18055573B (__lambda_8104037cf2534a7fb160787021d7a2ec_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(HDC *a1)
{
  HDC v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = DeleteDC(v1);
  return (int)v1;
}
