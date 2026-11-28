/*
 * XREFs of ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180579170
 * Callers:
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18057913C (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180020948 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(
        ImmersiveApplicationLayout *this,
        struct tagSIZE a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  unsigned int v3; // edi
  LONG v4; // ebx
  __int64 result; // rax

  v3 = 1;
  if ( (int)this < SHIDWORD(this) )
    return v3;
  v4 = 500 * a2.cx / 100 + 2 * (a2.cx / 100);
  v3 = ((int)this - v4)
     / (int)(ImmersiveApplicationLayout::ComputeGutterWidth(
               this,
               (struct tagSIZE)(unsigned int)a2.cx,
               (enum DEVICE_SCALE_FACTOR)((unsigned int)((unsigned __int64)(687194767500LL * a2.cx) >> 32) >> 31))
           + v4)
     + 1;
  result = 2LL;
  if ( v3 < 2 )
    return v3;
  return result;
}
