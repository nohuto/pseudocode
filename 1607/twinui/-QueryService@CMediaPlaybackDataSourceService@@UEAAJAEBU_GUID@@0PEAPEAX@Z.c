/*
 * XREFs of ?QueryService@CMediaPlaybackDataSourceService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802EFD70
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

__int64 __fastcall CMediaPlaybackDataSourceService::QueryService(
        CMediaPlaybackDataSourceService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h]

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data1;
  v6 = -2147467263;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6.Data4;
  if ( !v5 )
  {
    v6 = AgileGitPtr::CopyLocal((CMediaPlaybackDataSourceService *)((char *)this + 56), a3, a4);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      v8 = v6;
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 22), 0xCu, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this, v8);
    }
  }
  return v6;
}
