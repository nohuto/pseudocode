/*
 * XREFs of ??1?$CAutoHandle@PEAUHDC__@@@@QEAA@XZ @ 0x180236FA8
 * Callers:
 *     _BadgeWindow::ComputeExpandedWindowSize_::_1_::dtor$1 @ 0x18023A19A (_BadgeWindow--ComputeExpandedWindowSize_--_1_--dtor$1.c)
 *     __lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_::operator()_::_1_::dtor$0 @ 0x18044D378 (__lambda_0d8ba9f9232ad1893a9f6121f6ffde2f_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHandle<HDC__ *>::~CAutoHandle<HDC__ *>(CAutoHandle<HDC__ *> *this)
{
  HDC__ *obj; // rax

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
    DeleteDC(obj);
}
