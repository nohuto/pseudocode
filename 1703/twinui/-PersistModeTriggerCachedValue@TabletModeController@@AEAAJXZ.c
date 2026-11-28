/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18047442C
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180474654 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x18007D694 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18008102C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall TabletModeController::PersistModeTriggerCachedValue(TabletModeController *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HKEY__ *obj; // rcx
  int v6; // eax
  HRESULT v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  _TMCTRIGGER Data; // [rsp+40h] [rbp+8h] BYREF

  if ( this->m_cachedModeTriggerVolatileKey._obj
    || (v2 = TabletModeController::InitializeModeTriggerCachedValue(this), v3 = v2, v2 >= 0) )
  {
    obj = this->m_cachedModeTriggerVolatileKey._obj;
    Data = this->m_cachedModeTrigger;
    v6 = _RegSetKeyValue(obj, 0LL, L"ModeTriggerCachedValue", 4u, (BYTE *)&Data, 4u);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v7 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x339u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        v7);
      return (unsigned int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x332u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v2);
    return v3;
  }
}
