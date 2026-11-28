/*
 * XREFs of ?GetIids@ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180210F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall OneCoreContracts::Details::ActivationFactoryContractRedirectorContext::GetIids(
        OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_7d6e17e4_e332_45e3_a8c9_b7291a38c23b;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *iidCount = 2;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
