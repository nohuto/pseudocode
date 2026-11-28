/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x1804FC660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7faa963a035d501cd05b163c82391_@@@Z @ 0x1804FBBE8 (--$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7fa.c)
 */

__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _QWORD *i; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  value = a2.value;
  wil::srwlock::lock_exclusive(this + 17, &SRWLock);
  for ( i = this[6].Ptr; i != this[7].Ptr; i += 5 )
  {
    if ( i[3] == value )
      break;
  }
  v12 = i;
  if ( i == this[7].Ptr )
  {
    v4 = -2147319765;
    v5 = 497LL;
    v6 = 2147647531LL;
  }
  else
  {
    *(_QWORD *)v9 = this - 16;
    v10 = &v12;
    v7 = wil::ResultFromException<_lambda_58b7faa963a035d501cd05b163c82391_>((__int64 *)v9);
    v4 = v7;
    if ( v7 >= 0 )
      goto LABEL_9;
    v6 = (unsigned int)v7;
    v5 = 502LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v6);
LABEL_9:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v4;
}
