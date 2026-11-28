/*
 * XREFs of ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180271928
 * Callers:
 *     _lambda_0fff0118b2d60983083a5ea6ec287bf7_::operator() @ 0x18026E894 (_lambda_0fff0118b2d60983083a5ea6ec287bf7_--operator().c)
 *     _lambda_4723b91f2a6c75f141a6b9ec56116858_::operator() @ 0x18026EA44 (_lambda_4723b91f2a6c75f141a6b9ec56116858_--operator().c)
 *     _lambda_4b113ca380de658e4b053f81fda3c9b1_::operator() @ 0x18026EDCC (_lambda_4b113ca380de658e4b053f81fda3c9b1_--operator().c)
 *     _lambda_9e7d2ca8e92d49cfddf0abd925277e19_::operator() @ 0x18026F134 (_lambda_9e7d2ca8e92d49cfddf0abd925277e19_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180093F7C (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801E06D8 (-SetStopResult@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$0A@$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180270AB0 (-LockExclusive@-$ActivityBase@$0A@$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resour.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180271080 (-ReportStopActivity@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::Stop(__int64 a1)
{
  bool v2; // di
  const struct _TlgProvider_t *v3; // rdi
  DWORD CurrentThreadId; // eax
  DWORD v5; // [rsp+30h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-1h] BYREF
  char pData[32]; // [rsp+40h] [rbp+7h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+60h] [rbp+27h]
  int v9; // [rsp+68h] [rbp+2Fh]
  int v10; // [rsp+6Ch] [rbp+33h]
  DWORD *v11; // [rsp+70h] [rbp+37h]
  int v12; // [rsp+78h] [rbp+3Fh]
  int v13; // [rsp+7Ch] [rbp+43h]

  wil::ActivityBase<0,0,5>::LockExclusive(a1, &SRWLock);
  v2 = wil::ActivityBase<0,0,5>::ActivityData::SetStopResult(*(_QWORD *)(a1 + 48), 0, &v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v2 )
  {
    wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(a1);
  }
  else
  {
    v3 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( *(_DWORD *)v3 > 5u )
    {
      LODWORD(SRWLock) = 0;
      v10 = 0;
      p_SRWLock = &SRWLock;
      v9 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v13 = 0;
      v5 = CurrentThreadId;
      v11 = &v5;
      v12 = 4;
      TlgWrite(v3, &unk_1802B8D6E, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread(a1);
}
