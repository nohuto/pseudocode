/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z @ 0x1804A2060
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18025B938 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     Template_xxq @ 0x1804A28E0 (Template_xxq.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnCompleteWithResult(
        CFilePlaceholderRemoteStream *this,
        unsigned __int64 a2,
        struct IUnknown *a3)
{
  int v3; // edi
  int v4; // esi
  CFilePlaceholderRemoteStream *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  int v8; // eax
  unsigned __int64 v9; // r8
  _DWORD *v10; // rax
  void *v11; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-20h] BYREF

  v3 = -2144927471;
  v4 = a2;
  v5 = this;
  if ( *((_DWORD *)this + 40) == -2144927471 )
    goto LABEL_29;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 176, (__int64)&SRWLock);
  if ( !*((_QWORD *)v5 + 17) || !*((_QWORD *)v5 + 19) || *((_DWORD *)v5 + 36) && !*((_QWORD *)v5 + 21) )
  {
    v3 = -2147483636;
    goto LABEL_27;
  }
  if ( *((_BYTE *)v5 + 120) )
  {
    v3 = -2144927470;
  }
  else
  {
    v3 = v4;
    if ( v4 != -2144927470 )
      goto LABEL_11;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    goto LABEL_27;
  TemplateEventDescriptor(v6, &FilePlaceholder_Hydration_Timeout);
LABEL_11:
  if ( v3 < 0 )
    goto LABEL_27;
  v7 = 0;
  v14 = 0;
  if ( *((_DWORD *)v5 + 36) )
  {
    v3 = IStream_Reset(*((IStream **)v5 + 21));
    if ( v3 < 0 )
      goto LABEL_27;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)v5 + 21) + 24LL))(
           *((_QWORD *)v5 + 21),
           *((_QWORD *)v5 + 17),
           *((unsigned int *)v5 + 36),
           &v14);
    v7 = v14;
    v3 = v8;
  }
  if ( v3 >= 0 )
  {
    if ( v3 )
    {
      v3 = -2147418113;
      goto LABEL_27;
    }
    **((_DWORD **)v5 + 19) = v7;
    a2 = v14;
    v9 = *((_QWORD *)v5 + 13) + v14;
    if ( v9 >= *((_QWORD *)v5 + 13) )
    {
      *((_QWORD *)v5 + 13) = v9;
LABEL_20:
      v3 = *((_BYTE *)v5 + 164) != 0;
      goto LABEL_27;
    }
    *((_QWORD *)v5 + 13) = -1LL;
    v10 = (_DWORD *)*((_QWORD *)v5 + 19);
    if ( v10 )
    {
      *v10 = a2;
      a2 = v14;
    }
    a2 += *((_QWORD *)v5 + 13);
    if ( a2 >= *((_QWORD *)v5 + 13) )
    {
      *((_QWORD *)v5 + 13) = a2;
      goto LABEL_20;
    }
    *((_QWORD *)v5 + 13) = -1LL;
    v3 = -2147024362;
  }
LABEL_27:
  LODWORD(this) = (_DWORD)SRWLock;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
LABEL_29:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_xxq((_DWORD)this, a2, *((_QWORD *)v5 + 13), *((_DWORD *)v5 + 36), v3);
  v11 = (void *)*((_QWORD *)v5 + 11);
  *((_DWORD *)v5 + 40) = v3;
  SetEvent(v11);
  return *((unsigned int *)v5 + 40);
}
