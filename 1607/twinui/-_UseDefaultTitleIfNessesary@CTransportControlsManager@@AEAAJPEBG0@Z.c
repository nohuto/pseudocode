/*
 * XREFs of ?_UseDefaultTitleIfNessesary@CTransportControlsManager@@AEAAJPEBG0@Z @ 0x180573088
 * Callers:
 *     ?_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ @ 0x18057187C (-_BindNameAndArtist@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18056B464 (-SetArtistName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z @ 0x18056B6A4 (-SetStreamName@CTransportControlsElement@@QEAAJPEBG@Z.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1805716A4 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsManager::_UseDefaultTitleIfNessesary(
        DirectUI::Element ***this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  if ( a2 && *a2 || a3 && *a3 )
  {
    if ( !a2 || !*a2 || a3 && *a3 )
      return v4;
    v5 = CTransportControlsElement::SetArtistName(this[1], (const unsigned __int16 *)&pszDefault);
    goto LABEL_12;
  }
  v4 = CTransportControlsElement::SetStreamName(
         (CTransportControlsElement *)this[1],
         (const unsigned __int16 *)&pszDefault);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = CTransportControlsManager::_BindAppDetails((CTransportControlsElement **)this);
LABEL_12:
    v4 = v5;
    if ( v5 >= 0 )
      return v4;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_46a930304d7d31b58b8f5292b3375880_Traceguids, v4);
  }
  return v4;
}
