/*
 * XREFs of ?_GetOptionCount@DisplayOrientation@DataModel@SystemSettings@@AEAAHXZ @ 0x1800C9E48
 * Callers:
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBDA0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetViewSupportedOrientations@CDisplayDataSingleton@@QEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800C21F4 (-GetViewSupportedOrientations@CDisplayDataSingleton@@QEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATION.c)
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CA53C (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::_GetOptionCount(
        SystemSettings::DataModel::DisplayOrientation *this)
{
  unsigned int v2; // ebx
  CDisplayDataSingleton *v3; // rcx
  _DWORD *v4; // rax
  int v5; // edx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  SystemSettings::DataModel::DisplayOrientation::_Initialize(this);
  if ( (int)CDisplayDataSingleton::GetViewSupportedOrientations(
              v3,
              dword_1803A1BD4,
              (enum tagDISPLAY_SUPPORTED_ORIENTATIONS *)&v7,
              &v8) >= 0 )
  {
    v4 = &unk_180303A80;
    v5 = 0;
    do
    {
      if ( (v7 & *((_DWORD *)this + 55) & *v4) != 0 )
        ++v2;
      ++v5;
      ++v4;
    }
    while ( (unsigned __int64)v5 < 4 );
  }
  return v2;
}
