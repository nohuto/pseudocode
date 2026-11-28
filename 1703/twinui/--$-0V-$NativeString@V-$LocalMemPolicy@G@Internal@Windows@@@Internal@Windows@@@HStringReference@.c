/*
 * XREFs of ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801BDC44
 * Callers:
 *     _lambda_122af858cc2621823f08b8bdcc255416_::operator() @ 0x1801C4150 (_lambda_122af858cc2621823f08b8bdcc255416_--operator().c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::operator() @ 0x1801C452C (_lambda_1cee751240d47cf64d575ab2c44c9828_--operator().c)
 *     _lambda_5830ad5a92bbb85241a65ffe53ef9bde_::operator() @ 0x18023F8E8 (_lambda_5830ad5a92bbb85241a65ffe53ef9bde_--operator().c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1800BD144 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this,
        const Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *strRef,
        Microsoft::WRL::Details::Dummy a3)
{
  unsigned __int64 v4; // rbx
  wchar_t *pszStringData; // rsi
  UINT32 v6; // eax

  this->hstr_ = 0LL;
  v4 = -1LL;
  pszStringData = strRef->_pszStringData;
  do
    ++v4;
  while ( pszStringData[v4] );
  if ( v4 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    __debugbreak();
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v4);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(this, pszStringData, v6, v4);
}
