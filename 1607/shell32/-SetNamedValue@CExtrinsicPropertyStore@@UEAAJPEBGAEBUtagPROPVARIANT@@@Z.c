/*
 * XREFs of ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x18040ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x180259410 (-_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025BA08 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::SetNamedValue(
        const FILETIME *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3)
{
  DWORD dwLowDateTime; // eax
  BYTE *pData; // rdi
  int v8; // ebx
  __int128 v9; // xmm1
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)&this[9], (__int64)&SRWLock);
  dwLowDateTime = this[23].dwLowDateTime;
  if ( dwLowDateTime != -1 && (dwLowDateTime & 0x10) != 0
    || CompareStringOrdinal(a2, -1, L"PlaceholderFileInformation", -1, 0) != 2 )
  {
    v8 = CExtrinsicPropertyStore::_EnsureMemoryPropertyStore((CExtrinsicPropertyStore *)&this[-1]);
    if ( v8 < 0 )
      goto LABEL_20;
    v12 = 0LL;
    v8 = Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>(&this[17], &v12);
    if ( v8 < 0 )
      goto LABEL_19;
    v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const struct tagPROPVARIANT *))(*(_QWORD *)v12 + 32LL))(
           v12,
           a2,
           a3);
    if ( !v8 )
    {
      if ( CompareStringOrdinal(a2, -1, L"PlaceholderResolverCLSID", -1, 0) != 2 )
        goto LABEL_18;
      BYTE1(this[22].dwLowDateTime) = 1;
    }
    if ( v8 < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
      goto LABEL_20;
    }
LABEL_18:
    v8 = 0;
    goto LABEL_19;
  }
  if ( a3->vt == 65 && (pData = a3->bstrblobVal.pData) != 0LL && a3->lVal == 32 )
  {
    v8 = 0;
    if ( CompareFileTime((const FILETIME *)pData, this + 18)
      || CompareFileTime((const FILETIME *)pData + 1, this + 19)
      || *((_QWORD *)pData + 2) != *(_QWORD *)&this[20] )
    {
      *(_OWORD *)&this[18].dwLowDateTime = *(_OWORD *)pData;
      v9 = *((_OWORD *)pData + 1);
      LOBYTE(this[22].dwLowDateTime) = 1;
      *(_OWORD *)&this[20].dwLowDateTime = v9;
    }
  }
  else
  {
    v8 = -2147024809;
  }
LABEL_20:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v8;
}
