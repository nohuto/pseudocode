/*
 * XREFs of ??1KGLUpdateLocationInfo@@QEAA@XZ @ 0x1800AE6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall KGLUpdateLocationInfo::~KGLUpdateLocationInfo(KGLUpdateLocationInfo *this)
{
  HSTRING__ *hstring; // rcx
  HSTRING__ *v3; // rcx
  HSTRING__ *v4; // rcx

  hstring = this->wzCurrentlyMonitoringDir._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  v3 = this->wzDirToMonitor._hstring;
  if ( v3 )
    WindowsDeleteString(v3);
  v4 = this->wzExpandedLocation._hstring;
  if ( v4 )
    WindowsDeleteString(v4);
}
