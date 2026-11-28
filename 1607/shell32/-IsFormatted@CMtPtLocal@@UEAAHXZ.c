/*
 * XREFs of ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x18012E1F0
 * Callers:
 *     <none>
 * Callees:
 *     _GetVolumeInformationWithTimeout @ 0x180013F00 (_GetVolumeInformationWithTimeout.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::IsFormatted(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  unsigned __int16 *v5; // rax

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
    v5 = (unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    return (unsigned int)GetVolumeInformationWithTimeout(v5, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0);
  }
  return v3;
}
