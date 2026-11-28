/*
 * XREFs of ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180020948
 * Callers:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180020914 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180579170 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeGutterWidth(
        ImmersiveApplicationLayout *this,
        struct tagSIZE a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  LONG cx; // edi
  unsigned __int32 v4; // ebx
  _DWORD *v5; // rcx
  int v6; // edx

  cx = a2.cx;
  v4 = a2.cx * (IsPPIEdition() ? 28 : 20) / 100;
  if ( !IsPPIEdition() )
  {
    v5 = &unk_18063D2C0;
    v6 = 0;
    while ( (_DWORD)this != *(v5 - 2) || *((_BYTE *)v5 - 4) && HIDWORD(this) != *v5 || cx != v5[1] )
    {
      ++v6;
      v5 += 6;
      if ( v6 )
        return v4;
    }
    return (unsigned __int32)(cx * v5[2] / 100);
  }
  return v4;
}
