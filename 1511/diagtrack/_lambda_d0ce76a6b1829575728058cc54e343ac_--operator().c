/*
 * XREFs of _lambda_d0ce76a6b1829575728058cc54e343ac_::operator() @ 0x180017470
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ??1?$ScopeExitFn@V_lambda_d0ce76a6b1829575728058cc54e343ac_@@@details@wil@@QEAA@XZ @ 0x1800C4D5C (--1-$ScopeExitFn@V_lambda_d0ce76a6b1829575728058cc54e343ac_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

volatile __int64 *__fastcall lambda_d0ce76a6b1829575728058cc54e343ac_::operator()(volatile __int64 **a1)
{
  volatile __int64 *result; // rax
  int v3; // ecx
  unsigned __int64 *v4; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  bool v9; // cf
  volatile __int64 **v10; // rdx
  volatile __int64 *v11; // r8
  volatile __int64 **v12; // rcx
  unsigned __int64 v13; // [rsp+8h] [rbp+8h] BYREF

  result = *a1;
  v3 = *(_DWORD *)*a1;
  if ( v3 == 1 )
  {
    v10 = (volatile __int64 **)a1[2];
    v11 = a1[1];
    v12 = (volatile __int64 **)(v11 + 38);
    if ( (unsigned __int64)*v10 < *((_QWORD *)v11 + 38) )
      v12 = v10;
    result = *v12;
    *((_QWORD *)v11 + 38) = *v12;
  }
  else if ( !v3 )
  {
    v4 = (unsigned __int64 *)(a1[1] + 39);
    _m_prefetchw(v4);
    v5 = *v4;
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)v4, v5, v5);
    }
    while ( v6 != v5 );
    v7 = (__int64 *)a1[2];
    v8 = (__int64 *)&v13;
    v13 = v5;
    v9 = *v7 < v5;
    result = a1[1];
    if ( v9 )
      v8 = v7;
    _InterlockedExchange64(result + 39, *v8);
  }
  return result;
}
