/*
 * XREFs of ??$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z @ 0x180086ED4
 * Callers:
 *     ?GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ @ 0x180086710 (-GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ.c)
 *     _lambda_c9a076183ada6c0fd99126246970d6bd_::operator() @ 0x180086D5C (_lambda_c9a076183ada6c0fd99126246970d6bd_--operator().c)
 * Callees:
 *     ?GetValue@RegistryKey@AssignedAccess@Internal@Windows@@AEBAJPEBGAEAKAEAV?$vector@EV?$allocator@E@std@@@std@@_K@Z @ 0x180086E44 (-GetValue@RegistryKey@AssignedAccess@Internal@Windows@@AEBAJPEBGAEAKAEAV-$vector@EV-$allocator@E.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x1800883FC (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::RegistryKey::TryGetDWORD<unsigned short const *>(
        Windows::Internal::AssignedAccess::RegistryKey *this,
        const unsigned __int16 *valueName,
        bool resultValue,
        unsigned int *a4)
{
  unsigned int v5; // ebx
  signed int Value; // eax
  bool v7; // cc
  std::vector<unsigned char> buffer; // [rsp+38h] [rbp-20h] BYREF
  unsigned int valueType; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0;
  valueType = 0;
  memset(&buffer, 0, sizeof(buffer));
  Value = Windows::Internal::AssignedAccess::RegistryKey::GetValue(this, valueName, &valueType, &buffer, 4uLL);
  v7 = Value <= 0;
  if ( !Value )
  {
    if ( valueType == 4 && (unsigned __int8 *)(buffer._Mylast - buffer._Myfirst) == (unsigned __int8 *)4 )
    {
      *a4 = *(_DWORD *)buffer._Myfirst;
      goto LABEL_5;
    }
    Value = 13;
    v7 = 0;
  }
  if ( !v7 )
    Value = (unsigned __int16)Value | 0x80070000;
  v5 = Value;
LABEL_5:
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&buffer);
  return v5;
}
