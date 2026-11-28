/*
 * XREFs of ?get_WindowReuseAllowed@CImmersiveWindowFactoryBase@@UEAAJPEAE@Z @ 0x1804B82F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::get_WindowReuseAllowed(
        CImmersiveWindowFactoryBase *this,
        bool *pfAllowed)
{
  __int64 result; // rax

  result = 0LL;
  if ( !pfAllowed )
    return 2147500035LL;
  *pfAllowed = this->_fAllowReuse;
  return result;
}
