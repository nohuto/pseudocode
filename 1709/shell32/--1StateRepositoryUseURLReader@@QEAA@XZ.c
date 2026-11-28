/*
 * XREFs of ??1StateRepositoryUseURLReader@@QEAA@XZ @ 0x1801BB1EC
 * Callers:
 *     _lambda_3201439853b150a9d9d3506568a2567c_::operator() @ 0x1801BB218 (_lambda_3201439853b150a9d9d3506568a2567c_--operator().c)
 *     _lambda_26f2d5ff6169323147a0617b87c0aeeb_::operator() @ 0x1801F5090 (_lambda_26f2d5ff6169323147a0617b87c0aeeb_--operator().c)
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
