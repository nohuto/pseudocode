/*
 * XREFs of ?UnregisterForDesktopVisibilityChanges@CImmersiveMode@@UEAAJK@Z @ 0x180296460
 * Callers:
 *     <none>
 * Callees:
 *     ??_GDesktopVisibilityChangeListener@CImmersiveMode@@QEAAPEAXI@Z @ 0x180296188 (--_GDesktopVisibilityChangeListener@CImmersiveMode@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CImmersiveMode::UnregisterForDesktopVisibilityChanges(CImmersiveMode *this, int a2)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  CImmersiveMode::DesktopVisibilityChangeListener *v7; // rdi
  _DWORD **v8; // rcx

  v4 = -2147023728;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v5 = *((_QWORD *)this + 31);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    v8 = (_DWORD **)*((_QWORD *)this + 30);
    while ( **v8 != a2 )
    {
      ++v6;
      ++v8;
      if ( v6 >= v5 )
        goto LABEL_10;
    }
    v4 = 0;
    v7 = *(CImmersiveMode::DesktopVisibilityChangeListener **)(*((_QWORD *)this + 30) + 8 * v6);
    if ( v6 < v5 )
    {
      if ( v6 != v5 - 1 )
        memmove(
          (void *)(*((_QWORD *)this + 30) + 8 * v6),
          (const void *)(*((_QWORD *)this + 30) + 8 * v6 + 8),
          8 * (v5 - v6) - 8);
      --*((_QWORD *)this + 31);
    }
  }
LABEL_10:
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v7 )
    CImmersiveMode::DesktopVisibilityChangeListener::`scalar deleting destructor'(v7);
  return v4;
}
