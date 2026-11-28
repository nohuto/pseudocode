/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18001814C
 * Callers:
 *     ??_EApplicationHostLogging@@UEAAPEAXI@Z @ 0x180018120 (--_EApplicationHostLogging@@UEAAPEAXI@Z.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x18018B700 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  bool v1; // zf
  const _TlgProvider_t *m_providerHandle; // rbx

  v1 = !this->m_ownsProviderHandle;
  this->__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
  if ( !v1 )
  {
    m_providerHandle = this->m_providerHandle;
    EventUnregister(m_providerHandle->RegHandle);
    m_providerHandle->RegHandle = 0LL;
    m_providerHandle->LevelPlus1 = 0;
  }
}
