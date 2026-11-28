/*
 * XREFs of ?OnCompleteWithResult@CFilePlaceholderRemoteStream@@UEAAJJPEAUIUnknown@@@Z @ 0x180411440
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_xxq @ 0x180411CA4 (Template_xxq.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::OnCompleteWithResult(
        CFilePlaceholderRemoteStream *this,
        unsigned __int64 a2,
        struct IUnknown *a3)
{
  signed int v3; // ebx
  signed int v4; // ebp
  CFilePlaceholderRemoteStream *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  signed int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int *v11; // rax
  void *v12; // rcx
  unsigned int v14; // [rsp+30h] [rbp-18h] BYREF

  v3 = -2144927471;
  v4 = a2;
  v5 = this;
  if ( *((_DWORD *)this + 40) == -2144927471 )
    goto LABEL_31;
  v6 = (RTL_SRWLOCK *)((char *)this + 176);
  AcquireSRWLockShared((PSRWLOCK)this + 22);
  if ( *((_QWORD *)v5 + 17) && *((_QWORD *)v5 + 19) && (!*((_DWORD *)v5 + 36) || *((_QWORD *)v5 + 21)) )
  {
    v3 = -2144927470;
    if ( !*((_BYTE *)v5 + 120) )
      v3 = v4;
    if ( v3 == -2144927470 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)this, &FilePlaceholder_Hydration_Timeout);
    if ( v3 < 0 )
      goto LABEL_29;
    LODWORD(this) = 0;
    v14 = 0;
    if ( !*((_DWORD *)v5 + 36) )
      goto LABEL_15;
    v3 = IStream_Reset(*((IStream **)v5 + 21));
    if ( v3 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)v5 + 21) + 24LL))(
             *((_QWORD *)v5 + 21),
             *((_QWORD *)v5 + 17),
             *((unsigned int *)v5 + 36),
             &v14);
      LODWORD(this) = v14;
      v3 = v7;
LABEL_15:
      if ( v3 >= 0 )
      {
        if ( v3 )
        {
          v3 = -2147418113;
        }
        else
        {
          v8 = -1LL;
          **((_DWORD **)v5 + 19) = (_DWORD)this;
          v9 = -1LL;
          a2 = *((_QWORD *)v5 + 13);
          v10 = v14;
          this = (CFilePlaceholderRemoteStream *)(a2 + v14);
          if ( (unsigned __int64)this >= a2 )
            v9 = a2 + v14;
          *((_QWORD *)v5 + 13) = v9;
          if ( (unsigned __int64)this >= a2 )
            goto LABEL_21;
          v11 = (unsigned int *)*((_QWORD *)v5 + 19);
          if ( v11 )
          {
            *v11 = v10;
            v10 = v14;
          }
          a2 = *((_QWORD *)v5 + 13);
          this = (CFilePlaceholderRemoteStream *)(a2 + v10);
          if ( (unsigned __int64)this >= a2 )
            v8 = a2 + v10;
          v3 = (unsigned __int64)this < a2 ? 0x80070216 : 0;
          *((_QWORD *)v5 + 13) = v8;
          if ( (unsigned __int64)this >= a2 )
LABEL_21:
            v3 = *((_BYTE *)v5 + 164) != 0;
        }
      }
    }
  }
  else
  {
    v3 = -2147483636;
  }
LABEL_29:
  if ( v6 )
    ReleaseSRWLockShared(v6);
LABEL_31:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_xxq((_DWORD)this, a2, *((_QWORD *)v5 + 13), *((_DWORD *)v5 + 36), v3);
  v12 = (void *)*((_QWORD *)v5 + 11);
  *((_DWORD *)v5 + 40) = v3;
  SetEvent(v12);
  return *((unsigned int *)v5 + 40);
}
