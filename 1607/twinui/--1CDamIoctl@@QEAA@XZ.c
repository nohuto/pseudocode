/*
 * XREFs of ??1CDamIoctl@@QEAA@XZ @ 0x180566434
 * Callers:
 *     _CImmersiveMode::CImmersiveMode_::_1_::dtor$2 @ 0x1801F208C (_CImmersiveMode--CImmersiveMode_--_1_--dtor$2.c)
 *     _CImmersiveMode::_CImmersiveMode_::_1_::dtor$2 @ 0x180295E86 (_CImmersiveMode--_CImmersiveMode_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CDamIoctl::~CDamIoctl(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
  {
    CloseHandle(*this);
    *this = (HANDLE)-1LL;
  }
}
