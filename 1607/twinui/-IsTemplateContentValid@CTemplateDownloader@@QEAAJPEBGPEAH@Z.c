/*
 * XREFs of ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x18031BA3C
 * Callers:
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18030EFB0 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803194F8 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 */

__int64 __fastcall CTemplateDownloader::IsTemplateContentValid(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // ebx
  LPCWCH v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 21, &v12);
  v10 = a2;
  v8 = 0;
  if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
              &this[26].Ptr,
              v6,
              &v10,
              &v11) >= 0
    || (v10 = a2,
        (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
               &this[30].Ptr,
               v7,
               &v10,
               &v11) >= 0) )
  {
    v8 = 1;
  }
  *a3 = v8;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  return 0LL;
}
