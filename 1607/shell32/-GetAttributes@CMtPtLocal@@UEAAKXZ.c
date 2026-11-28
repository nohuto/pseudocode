/*
 * XREFs of ?GetAttributes@CMtPtLocal@@UEAAKXZ @ 0x18012E580
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::GetAttributes(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  const WCHAR *v4; // rax
  __int64 v6; // rax

  v2 = -1;
  if ( !CMtPtLocal::CanUseVolume(this) || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 368LL))(v3) )
  {
LABEL_6:
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    return GetFileAttributesW(v4);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
  {
    if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
    {
      v6 = *((_QWORD *)this + 72);
      if ( *(int *)(v6 + 48) < 0 && (*(_BYTE *)(v6 + 52) & 0x11) != 0 )
        return *(unsigned int *)(v6 + 68);
    }
    goto LABEL_6;
  }
  return v2;
}
