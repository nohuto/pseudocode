/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1802E3900
 * Callers:
 *     <none>
 * Callees:
 *     _GetVolumeInformationWithTimeout @ 0x1800167DC (_GetVolumeInformationWithTimeout.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  unsigned __int16 *v4; // rax

  if ( CMtPtLocal::CanUseVolume(this) && (v3 = 1, (*(_BYTE *)(v2[72] + 32LL) & 1) != 0) )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 488LL))(v2)
      || (*(_DWORD *)(*((_QWORD *)this + 72) + 48LL) & 0x20000000) == 0 )
    {
      return 0;
    }
  }
  else
  {
    v4 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    return (unsigned int)GetVolumeInformationWithTimeout(v4, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
