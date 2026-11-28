/*
 * XREFs of ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1803BBD2C
 * Callers:
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1803BB7F0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488B58 (-DeserializeQuickLink@@YAJPEAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Deserialize(CQuickLinkInfoPriv *this, void *hGlobal)
{
  int v2; // ebx

  v2 = DeserializeQuickLink(hGlobal, &this->_quickLinkInfo);
  if ( v2 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, WPP_dbfe493da9473fa04a791fb5926a9fa2_Traceguids, v2);
  }
  return (unsigned int)v2;
}
