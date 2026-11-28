/*
 * XREFs of ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1804CAA08
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18027E7DC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1803E88F4 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??$SetHandler@V_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@Z @ 0x1804C90E8 (--$SetHandler@V_lambda_4965cd826e2b5abb85ccd6e16e5d8240_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_6d864a016d43219b6c53b1854a005c40_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_6d864a016d43219b6c53b1854a005c40_@@@Z @ 0x1804C914C (--$SetHandler@V_lambda_6d864a016d43219b6c53b1854a005c40_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_96ba350e126328502dc20e80523ab02f_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_96ba350e126328502dc20e80523ab02f_@@@Z @ 0x1804C91B0 (--$SetHandler@V_lambda_96ba350e126328502dc20e80523ab02f_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 */

__int64 __fastcall SettingsController::_StartTimers(void ***this)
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
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 26);
  this[26] = (void **)v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v10 = this;
  v4 = DirectUI::SimpleTimer::SetHandler<_lambda_6d864a016d43219b6c53b1854a005c40_>(v3, &v10);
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
    CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 27);
    this[27] = (void **)v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
    v10 = this;
    v4 = DirectUI::SimpleTimer::SetHandler<_lambda_4965cd826e2b5abb85ccd6e16e5d8240_>(v6, &v10);
    if ( v4 >= 0 )
    {
      v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64)v7;
      if ( v7 )
      {
        *v7 = 0LL;
        v7[1] = 0LL;
        *((_DWORD *)v7 + 5) = 0;
        *((_DWORD *)v7 + 4) = 1085276160;
      }
      else
      {
        v8 = 0LL;
      }
      CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 28);
      this[28] = (void **)v8;
      if ( !v8 )
        return (unsigned int)-2147024882;
      v10 = this;
      v4 = DirectUI::SimpleTimer::SetHandler<_lambda_96ba350e126328502dc20e80523ab02f_>(v8, &v10);
      if ( v4 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[26], *((float *)this[26] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[27], *((float *)this[27] + 4));
        DirectUI::SimpleTimer::DelayedStart((DirectUI::SimpleTimer *)this[28], *((float *)this[28] + 4));
      }
    }
  }
  return (unsigned int)v4;
}
