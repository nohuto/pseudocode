/*
 * XREFs of WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00A2C20 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     StringCbCopyW @ 0x1C0149AF0 (StringCbCopyW.c)
 *     StringCchLengthW @ 0x1C0149B70 (StringCchLengthW.c)
 *     WfpCopyTriggerProcessEntryList @ 0x1C0149CF8 (WfpCopyTriggerProcessEntryList.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C014A528 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpLookupTriggerProcessEntry @ 0x1C014ACC4 (WfpLookupTriggerProcessEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C014CF38 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpSetVpnTriggerSecurityDescriptor(void *Src, STRSAFE_LPCWSTR pszSrc, _QWORD *a3)
{
  __int64 v6; // rax
  void *v7; // rdi
  __int64 v8; // rsi
  ULONG v9; // r14d
  __int64 v10; // rax
  void *v11; // rbx
  size_t v12; // rbx
  void **v13; // r14
  _QWORD *v14; // rdi
  struct _KPROCESS *v15; // rdx
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // rax
  int v27; // [rsp+28h] [rbp-D8h]
  struct _LOCK_STATE_EX v28; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-C0h]
  void *v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-A8h] BYREF
  void *v34; // [rsp+60h] [rbp-A0h] BYREF
  void *v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  __int64 v37; // [rsp+78h] [rbp-88h]
  char v38; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v39[2]; // [rsp+88h] [rbp-78h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  char *v41; // [rsp+98h] [rbp-68h]
  char *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v45[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46[8]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v47[2]; // [rsp+150h] [rbp+50h] BYREF
  char v48; // [rsp+160h] [rbp+60h] BYREF

  v35 = 0LL;
  v34 = 0LL;
  pcchLength = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  LODWORD(v46[0]) = 0;
  memset(&v46[1], 0, 0x38uLL);
  *a3 = 0LL;
  v47[0] = 0LL;
  v47[1] = 0LL;
  v31 = 0LL;
  v6 = WfpPoolAllocNonPaged(0x30uLL, 0x6E707641u, &v34);
  v7 = v34;
  LODWORD(v8) = v6;
  if ( v6 )
    goto LABEL_24;
  memset(v34, 0, 0x30uLL);
  *((_QWORD *)v7 + 1) = v7;
  *(_QWORD *)v7 = v7;
  v9 = RtlLengthSecurityDescriptor(Src);
  v10 = WfpPoolAllocNonPaged(v9, 0x6E707641u, &v35);
  LODWORD(v8) = v10;
  if ( v10 )
    goto LABEL_24;
  v11 = v35;
  memmove(v35, Src, v9);
  *((_QWORD *)v7 + 2) = v11;
  *((_DWORD *)v7 + 8) = v9;
  *((_DWORD *)v7 + 9) = 0;
  if ( qword_1C01E88A0 )
    WfpCopyTriggerProcessEntryList((_QWORD **)qword_1C01E88A0, (__int64)v7);
  StringCchLengthW(pszSrc, 0x7FFFFFFFuLL, &pcchLength);
  v12 = 2 * pcchLength + 2;
  pcchLength = v12;
  v8 = WfpPoolAllocNonPaged(v12, 0x6E707641u, (_QWORD *)v7 + 3);
  if ( v8 )
  {
LABEL_24:
    if ( v7 )
      WfpFreeSecurityDescriptorEntry((void **)v7);
  }
  else
  {
    StringCbCopyW(*((STRSAFE_LPWSTR *)v7 + 3), v12, pszSrc);
    WfpAcquireFastWriteLock(&Lock, &v28);
    v13 = (void **)qword_1C01E88A0;
    qword_1C01E88A0 = (__int64)v7;
    if ( v13 )
    {
      v30 = &v29;
      v29 = &v29;
      WfpCopyTriggerProcessEntryList((_QWORD **)v13, (__int64)&v29);
      WfpReleaseFastWriteLock(&Lock, &v28);
      v37 = 0LL;
      v36 = 16LL;
      v37 = *(_QWORD *)(qword_1C01E88A0 + 16);
      memset(v45, 0, 0x38uLL);
      LODWORD(v45[0]) = 56;
      v45[4] = v47;
      v45[2] = 0x2000000LL;
      v45[1] = &v36;
      v14 = v29;
      v40 = &v32;
      v41 = &v38;
      v42 = &v48;
      v39[0] = 40;
      v39[1] = 1;
      v43 = 0LL;
      while ( v14 != &v29 )
      {
        v15 = (struct _KPROCESS *)v14[2];
        v16 = v14;
        v31 = v14;
        SeCaptureSubjectContextEx(0LL, v15, &SubjectContext);
        SeLockSubjectContext(&SubjectContext);
        LOBYTE(v27) = 1;
        LOBYTE(v17) = 1;
        SeSrpAccessCheck(&SubjectContext, v17, v45, v39, 0LL, v27);
        SeUnlockSubjectContext(&SubjectContext);
        SeReleaseSubjectContext(&SubjectContext);
        v14 = (_QWORD *)*v14;
        if ( v32 == 0x10000000 )
        {
          v18 = *v16;
          v19 = (_QWORD *)v16[1];
          if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v19 != v16 )
            __fastfail(3u);
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
          WfpPoolFree(&v31);
        }
      }
      WfpAcquireFastWriteLock(&Lock, &v28);
      v20 = v29;
      while ( v20 != &v29 )
      {
        v21 = v20;
        v31 = v20;
        v20 = (_QWORD *)*v20;
        v22 = WfpLookupTriggerProcessEntry(v21[2]);
        if ( v22 )
        {
          v23 = *v22;
          v24 = (_QWORD *)v22[1];
          if ( *(_QWORD **)(*v22 + 8LL) != v22 || (_QWORD *)*v24 != v22 )
            __fastfail(3u);
          v25 = qword_1C01E88A0;
          *v24 = v23;
          *(_QWORD *)(v23 + 8) = v24;
          _InterlockedDecrement((volatile signed __int32 *)(v25 + 36));
          LODWORD(v46[0]) = 6;
          v46[3] = *(_QWORD *)(qword_1C01E88A0 + 24);
          WfpDecrementTriggerCountAndQ(v46[3], (__int64)v46, 0);
          WfpPoolFree(&v31);
        }
      }
    }
    WfpReleaseFastWriteLock(&Lock, &v28);
    if ( v13 )
    {
      WfpFreeSecurityDescriptorEntry(v13);
      if ( !globalTriggerCount )
        WfpVpnStartDisconnectDebounceTimer();
    }
  }
  return (unsigned int)v8;
}
