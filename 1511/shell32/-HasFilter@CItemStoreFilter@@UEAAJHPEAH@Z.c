/*
 * XREFs of ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x180115390
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800827CC (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x1800832E8 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084150 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemStoreFilter::HasFilter(RTL_SRWLOCK *this, char a2, int *a3)
{
  int v6; // ecx
  char *v8; // rax

  *a3 = 0;
  AcquireSRWLockShared(this + 4);
  v6 = 1;
  if ( ((a2 & 1) == 0 || !this[5].Ptr) && ((a2 & 2) == 0 || !this[7].Ptr) && ((a2 & 4) == 0 || !this[10].Ptr) )
  {
    if ( (a2 & 8) == 0 )
      goto LABEL_7;
    if ( !this[14].Ptr && !LODWORD(this[13].Ptr) )
    {
      v8 = (char *)this[11].Ptr - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( !v8 )
        v8 = (char *)this[12].Ptr - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( !v8 )
LABEL_7:
        v6 = 0;
    }
  }
  *a3 = v6;
  ReleaseSRWLockShared(this + 4);
  return 0LL;
}
