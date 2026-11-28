/*
 * XREFs of ?GetMediaObjectInfo@CBackStackMediaPlayDataSource@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1801C8940
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_qd @ 0x1801CAECC (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaObjectInfo(
        CBackStackMediaPlayDataSource *this,
        IPropertyStore **ppMediaObjectInfo)
{
  unsigned int _a2; // ebx

  _a2 = AgileGitPtr::CopyLocal(
          &this->_gpMediaProps,
          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
          (void **)ppMediaObjectInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xBu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, _a2);
  }
  return _a2;
}
