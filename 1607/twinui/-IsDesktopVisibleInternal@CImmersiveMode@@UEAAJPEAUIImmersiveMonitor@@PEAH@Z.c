/*
 * XREFs of ?IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8290
 * Callers:
 *     ?IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800B8210 (-IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 */

__int64 __fastcall CImmersiveMode::IsDesktopVisibleInternal(CImmersiveMode *this, struct IUnknown *a2, int *a3)
{
  int v3; // ebx
  unsigned __int64 i; // rdi

  v3 = 0;
  *a3 = 0;
  if ( a2 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 40); ++i )
    {
      if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 39) + 8 * i), a2) )
      {
        _mm_lfence();
        LOBYTE(v3) = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 39) + 8 * i) + 12LL) != 0;
        *a3 = v3;
        return 0LL;
      }
    }
  }
  else
  {
    LOBYTE(v3) = *((_BYTE *)this + 276) != 0;
    *a3 = v3;
  }
  return 0LL;
}
