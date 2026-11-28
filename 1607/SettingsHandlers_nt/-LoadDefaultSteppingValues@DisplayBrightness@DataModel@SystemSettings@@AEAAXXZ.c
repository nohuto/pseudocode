/*
 * XREFs of ?LoadDefaultSteppingValues@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA654
 * Callers:
 *     ??0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800C9004 (--0DisplayBrightness@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ?LoadOEMSteppingValueOverrides@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA6A0 (-LoadOEMSteppingValueOverrides@DisplayBrightness@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::DisplayBrightness::LoadDefaultSteppingValues(
        SystemSettings::DataModel::DisplayBrightness *this)
{
  int v1; // r8d
  _DWORD *v2; // rdx

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 396);
  do
  {
    ++v1;
    *(v2 - 5) = *(_DWORD *)((char *)v2 + &unk_1803933C8 - (_UNKNOWN *)this - 396);
    *v2 = *(_DWORD *)((char *)v2 + &unk_1803933B0 - (_UNKNOWN *)this - 396);
    ++v2;
  }
  while ( (unsigned __int64)v1 < 5 );
}
