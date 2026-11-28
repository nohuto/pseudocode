/*
 * XREFs of ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x18044D858
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x18044D9B0 (-Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z.c)
 *     ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x180450048 (-UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall VirtualDesktopGestureContext::AddVelocityToHistory(VirtualDesktopGestureContext *this, int velocity)
{
  ULONGLONG i; // r9
  int m_currentVelocitySampleIndex; // ecx
  unsigned __int64 v6; // r8

  for ( i = GetTickCount64(); i > this->m_currentVelocitySampleStartTime + 10; this->m_velocitySamples[(int)v6] = velocity )
  {
    m_currentVelocitySampleIndex = this->m_currentVelocitySampleIndex;
    this->m_currentVelocitySampleStartTime += 10LL;
    v6 = (m_currentVelocitySampleIndex + 1) % 0xFuLL;
    this->m_currentVelocitySampleIndex = v6;
  }
  this->m_velocitySamples[this->m_currentVelocitySampleIndex] = velocity;
}
