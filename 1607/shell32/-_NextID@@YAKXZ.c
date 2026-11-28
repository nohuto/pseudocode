/*
 * XREFs of ?_NextID@@YAKXZ @ 0x180014958
 * Callers:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x180014700 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 _NextID(void)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
}
