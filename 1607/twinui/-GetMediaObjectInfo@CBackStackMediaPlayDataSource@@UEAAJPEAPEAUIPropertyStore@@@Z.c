/*
 * XREFs of ?GetMediaObjectInfo@CBackStackMediaPlayDataSource@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1802EF0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

__int64 __fastcall CBackStackMediaPlayDataSource::GetMediaObjectInfo(
        CBackStackMediaPlayDataSource *this,
        struct IPropertyStore **a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = AgileGitPtr::CopyLocal(
         (CBackStackMediaPlayDataSource *)((char *)this + 56),
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         (void **)a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    v5 = v3;
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xBu, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, v5);
  }
  return v3;
}
