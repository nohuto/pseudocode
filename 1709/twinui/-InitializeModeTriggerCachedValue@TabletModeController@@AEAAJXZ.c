/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180073A1C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180074174 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18043AED4 (-PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800AB35C (-CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  CAutoHandle<HKEY__ *> *p_m_cachedModeTriggerVolatileKey; // rdi
  HRESULT ShellSessionSubKey; // eax
  unsigned int v4; // esi
  HRESULT DWORD; // eax
  unsigned int v7; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int value; // [rsp+30h] [rbp+8h] BYREF

  p_m_cachedModeTriggerVolatileKey = &this->m_cachedModeTriggerVolatileKey;
  if ( this->m_cachedModeTriggerVolatileKey._obj )
    return 0LL;
  ShellSessionSubKey = CreateShellSessionSubKey(
                         L"ModeTriggerCachedKey",
                         0xF003Fu,
                         (bool *)&value,
                         &this->m_cachedModeTriggerVolatileKey._obj);
  v4 = ShellSessionSubKey;
  if ( ShellSessionSubKey < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x317u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      ShellSessionSubKey);
    return v4;
  }
  else
  {
    if ( (_BYTE)value )
      return 0LL;
    DWORD = SHRegGetDWORD(p_m_cachedModeTriggerVolatileKey->_obj, 0LL, L"ModeTriggerCachedValue", &value);
    v7 = DWORD;
    if ( DWORD >= 0 )
    {
      this->m_cachedModeTrigger = value;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x31Du,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      DWORD);
    return v7;
  }
}
