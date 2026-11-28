/*
 * XREFs of ?_ShouldPostBatch@CEnumTask@@AEAAHKI@Z @ 0x1803DF9CC
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DECA8 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180093ACC (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

__int64 __fastcall CEnumTask::_ShouldPostBatch(CEnumTask *this, int a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // ecx

  v3 = 0;
  if ( a3 )
  {
    if ( SHHasTimeoutElapsed(a2, *((_DWORD *)this + 38)) )
    {
      v5 = *((_DWORD *)this + 38);
      v3 = 1;
      if ( v5 < 0x7D0 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x7D0 )
          v6 = 2000;
        *((_DWORD *)this + 38) = v6;
      }
    }
  }
  return v3;
}
