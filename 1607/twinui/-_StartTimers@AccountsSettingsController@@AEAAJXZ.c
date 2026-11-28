/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1804CE568
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1804CD788 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18027E7DC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803E88F4 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??$SetHandler@V_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@Z @ 0x1804CD264 (--$SetHandler@V_lambda_72523d1a2248a93a05c5597f94ef6b78_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@Z @ 0x1804CD2C8 (--$SetHandler@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_adbf4c983b9de886860a5f063486f0b1_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_adbf4c983b9de886860a5f063486f0b1_@@@Z @ 0x1804CD32C (--$SetHandler@V_lambda_adbf4c983b9de886860a5f063486f0b1_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(void ***this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  void ***v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 5) = 0;
    *((_DWORD *)v2 + 4) = 1056964608;
  }
  else
  {
    v3 = 0LL;
  }
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 16);
  this[16] = (void **)v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v10 = this;
  v4 = DirectUI::SimpleTimer::SetHandler<_lambda_9fb548245382e2fb49b3bd451f1f53bc_>(v3, &v10);
  if ( v4 >= 0 )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 5) = 0;
      *((_DWORD *)v5 + 4) = 1071225242;
    }
    else
    {
      v6 = 0LL;
    }
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 17);
    this[17] = (void **)v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v10 = this;
    v4 = DirectUI::SimpleTimer::SetHandler<_lambda_adbf4c983b9de886860a5f063486f0b1_>(v6, &v10);
    if ( v4 >= 0 )
    {
      v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 1106509824;
      }
      else
      {
        v8 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 18);
      this[18] = (void **)v8;
      if ( !v8 )
        return (unsigned int)-2147024882;
      v10 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_72523d1a2248a93a05c5597f94ef6b78_>(v8, &v10);
      if ( v4 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[16], *((float *)this[16] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[17], *((float *)this[17] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[18], *((float *)this[18] + 4));
      }
    }
  }
  return (unsigned int)v4;
}
