/*
 * XREFs of ?GetValue@RegistryKey@AssignedAccess@Internal@Windows@@AEBAJPEBGAEAKAEAV?$vector@EV?$allocator@E@std@@@std@@_K@Z @ 0x180086E44
 * Callers:
 *     ??$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z @ 0x180086ED4 (--$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z.c)
 *     ??$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180196AF8 (--$TryGetString@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAV-$basic_string@.c)
 * Callees:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180088428 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

LSTATUS __fastcall Windows::Internal::AssignedAccess::RegistryKey::GetValue(
        Windows::Internal::AssignedAccess::RegistryKey *this,
        const wchar_t *valueName,
        unsigned int *valueType,
        std::vector<unsigned char> *buffer,
        unsigned __int64 expectedSize)
{
  LSTATUS Value; // ebx
  unsigned __int64 v7; // rdx
  LSTATUS result; // eax

  Value = 0;
  v7 = expectedSize;
  if ( !expectedSize )
  {
    result = RegQueryValueExW(this->m_key.m_ptr, valueName, 0LL, valueType, 0LL, (LPDWORD)&expectedSize);
    Value = result;
    if ( result )
      return result;
    v7 = expectedSize;
  }
  std::vector<unsigned char>::resize(buffer, v7);
  if ( expectedSize )
  {
    Value = RegQueryValueExW(this->m_key.m_ptr, valueName, 0LL, valueType, buffer->_Myfirst, (LPDWORD)&expectedSize);
    if ( !Value )
      std::vector<unsigned char>::resize(buffer, expectedSize);
  }
  return Value;
}
