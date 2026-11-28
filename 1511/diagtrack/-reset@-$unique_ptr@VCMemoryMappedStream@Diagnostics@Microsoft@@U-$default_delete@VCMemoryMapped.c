/*
 * XREFs of ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18007E8B0
 * Callers:
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007E8E0 (-_Delete@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapp.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 != *a1 )
  {
    result = std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::_Delete(a1);
    *a1 = a2;
  }
  return result;
}
