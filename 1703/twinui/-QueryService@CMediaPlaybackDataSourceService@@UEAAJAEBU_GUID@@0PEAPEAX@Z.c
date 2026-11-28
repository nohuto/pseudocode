/*
 * XREFs of ?QueryService@CMediaPlaybackDataSourceService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E9830
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_qd @ 0x1801EB3D0 (WPP_SF_qd.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::QueryService(
        CMediaPlaybackDataSourceService *this,
        const _GUID *serviceId,
        const _GUID *riid,
        void **ppv)
{
  __int64 v5; // rax
  unsigned int _a2; // ebx

  *ppv = 0LL;
  v5 = *(_QWORD *)&serviceId->Data1 - *(_QWORD *)&GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data1;
  _a2 = -2147467263;
  if ( *(_QWORD *)&serviceId->Data1 == *(_QWORD *)&GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data1 )
    v5 = *(_QWORD *)serviceId->Data4 - *(_QWORD *)GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data4;
  if ( !v5 )
  {
    _a2 = AgileGitPtr::CopyLocal(&this->_gpMediaPlaybackDataSource, riid, ppv);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xCu, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, _a2);
    }
  }
  return _a2;
}
