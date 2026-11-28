/*
 * XREFs of ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BAC34
 * Callers:
 *     _lambda_f98490b3a760e858312e9d16107d203f_::operator() @ 0x1801BAC60 (_lambda_f98490b3a760e858312e9d16107d203f_--operator().c)
 *     _lambda_28c2923c94f11aa33bc21656dd1ed122_::operator() @ 0x1801F4078 (_lambda_28c2923c94f11aa33bc21656dd1ed122_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepositoryUseURLReader::~StateRepositoryUseURLReader(HSTRING *this)
{
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
