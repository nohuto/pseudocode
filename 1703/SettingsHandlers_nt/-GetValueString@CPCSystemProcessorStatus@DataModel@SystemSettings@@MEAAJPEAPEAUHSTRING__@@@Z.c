/*
 * XREFs of ?GetValueString@CPCSystemProcessorStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C6470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1801C6084 (-GetInitResult@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEAUHSTRING__@@@Z @ 0x1801C68D8 (-_GetFormattedProcessorText@CPCSystemProcessorStatus@DataModel@SystemSettings@@AEAAJPEBG0KPEAPEA.c)
 */

int __fastcall SystemSettings::DataModel::CPCSystemProcessorStatus::GetValueString(
        _RTL_CRITICAL_SECTION *this,
        HSTRING *a2)
{
  unsigned int v3; // edi
  _RTL_CRITICAL_SECTION *v4; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  _RTL_CRITICAL_SECTION *v6; // rcx
  const unsigned __int16 *v7; // rax
  SystemSettings::DataModel::CPCSystemProcessorStatus *v8; // rcx

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResult(this);
  v3 = dword_180409188;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResult(v4);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResult(v6);
  v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(&string + 1), 0LL);
  return SystemSettings::DataModel::CPCSystemProcessorStatus::_GetFormattedProcessorText(
           v8,
           StringRawBuffer,
           v7,
           v3,
           a2);
}
