/*
 * XREFs of ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066C54
 * Callers:
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180056DE8 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
        __int64 a1,
        HUSKEY *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  LSTATUS result; // eax

  v4 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  result = SHRegWriteUSValueW(*a2, a3, 1u, a4, 2 * v4 + 2, 2u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
