/*
 * XREFs of ?GetTimer@CSystemStateManager@Diagnostics@Microsoft@@AEBAAEBVCConditionalTimer@23@PEAX@Z @ 0x18000C890
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x18000CB64 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1800134F0 (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

const struct Microsoft::Diagnostics::CConditionalTimer *__fastcall Microsoft::Diagnostics::CSystemStateManager::GetTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // r11
  __int64 *i; // rax
  __int64 *v9; // rcx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+38h] [rbp+10h] BYREF

  v13 = a2;
  v4 = std::_Hash_seq((const unsigned __int8 *)&v13, 8uLL);
  v5 = *((_QWORD *)this + 14);
  v6 = (__int64 *)*((_QWORD *)this + 12);
  v7 = 2 * (*((_QWORD *)this + 17) & v4);
  for ( i = *(__int64 **)(v5 + 16 * (*((_QWORD *)this + 17) & v4)); ; i = (__int64 *)*i )
  {
    v9 = *(__int64 **)(v5 + 8 * v7) == v6 ? (__int64 *)*((_QWORD *)this + 12) : **(__int64 ***)(v5 + 8 * v7 + 8);
    if ( i == v9 )
      break;
    if ( a2 == (void *)i[2] )
      goto LABEL_6;
  }
  i = (__int64 *)*((_QWORD *)this + 12);
LABEL_6:
  if ( i == v6 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x80070057LL,
      v11);
    JUMPOUT(0x180098A2ALL);
  }
  return (const struct Microsoft::Diagnostics::CConditionalTimer *)i[3];
}
