/*
 * XREFs of ?Commit@CExtrinsicPropertyStore@@UEAAJXZ @ 0x1803E4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C7794 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803E5740 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803E5A80 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z @ 0x1803E5E44 (-_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::Commit(const wchar_t **this)
{
  int v2; // ebp
  bool v3; // r14
  struct IPersistStream *v4; // rdx
  int updated; // eax
  int v6; // eax
  int v7; // eax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  struct IPersistStream *v10; // [rsp+28h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z((__int64)this, &ExtrinsicPropertyStore_Commit_Start, this[11]);
  v2 = 0;
  if ( this[14] )
  {
    v10 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 10), (__int64)&SRWLock);
    v3 = (unsigned int)(*((_DWORD *)this + 58) - 2) <= 1;
    if ( ((_BYTE)this[17] & 3) != 0 )
    {
      if ( !this[18] )
      {
LABEL_9:
        if ( v3 )
          v2 = CExtrinsicPropertyStore::_CommitThumbnail((CExtrinsicPropertyStore *)this);
        if ( v2 >= 0 )
        {
          v4 = v10;
          if ( v10 && !*((_BYTE *)this + 185) )
          {
            updated = CExtrinsicPropertyStore::_UpdateProperties((CExtrinsicPropertyStore *)this, v10);
            v4 = v10;
            v2 = updated;
          }
          if ( v2 >= 0 )
          {
            v6 = *((_DWORD *)this + 48);
            if ( (v6 == -1 || (v6 & 0x10) == 0) && (*((_BYTE *)this + 184) || *((_BYTE *)this + 185)) )
            {
              v7 = CExtrinsicPropertyStore::_CommitPlaceholderProperties((CExtrinsicPropertyStore *)this);
              v4 = v10;
              v2 = v7;
            }
            if ( v2 >= 0 && v4 && *((_BYTE *)this + 185) )
            {
              *((_BYTE *)this + 185) = 0;
              v2 = CExtrinsicPropertyStore::_UpdateProperties((CExtrinsicPropertyStore *)this, v4);
            }
          }
        }
        goto LABEL_26;
      }
      v2 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(this + 18, (__int64 *)&v10);
      if ( v2 >= 0 )
      {
        if ( ((unsigned int (__fastcall *)(struct IPersistStream *))v10->lpVtbl[1].AddRef)(v10) == 1 )
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        goto LABEL_9;
      }
    }
    else
    {
      v2 = -2147287035;
    }
LABEL_26:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq((__int64)this, &ExtrinsicPropertyStore_Commit_Stop, this[11], v2);
  return (unsigned int)v2;
}
