/*
 * XREFs of ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005624
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180001480 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180004E7C (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180002988 (-EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z.c)
 *     ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800043CC (-Path@CPenProcessInfo@@QEBAPEBGXZ.c)
 *     ?LicenseCheck@@YAHXZ @ 0x180007550 (-LicenseCheck@@YAHXZ.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 */

__int64 __fastcall CServiceModule::_CheckLicense(CPenProcessInfo **this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  const unsigned __int16 *v5; // rax
  CServiceModule *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // ecx
  int v10; // eax
  __int64 v12; // rcx
  __int16 v13; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v14[2]; // [rsp+22h] [rbp-3Eh] BYREF
  char v15; // [rsp+24h] [rbp-3Ch]
  __int16 v16; // [rsp+26h] [rbp-3Ah]
  __int128 v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]

  v2 = a2;
  if ( !a2 )
    goto LABEL_18;
  v4 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v4 )
  {
    memset_0(v14, 0, 0x36uLL);
    v18 = 0x20000;
    v13 = 56;
    v15 = 1;
    v17 = MobTabEventGuid;
    v16 = 1557;
    v19 = 1557;
    EtwLogTraceEvent(v4, &v13);
  }
  v5 = CPenProcessInfo::Path(this[68]);
  v6 = WPP_GLOBAL_Control;
  if ( !v5 )
    v2 = 0;
  v7 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v7 )
  {
    memset_0(v14, 0, 0x36uLL);
    v18 = 0x20000;
    v13 = 56;
    v15 = 2;
    v17 = MobTabEventGuid;
    v16 = 1557;
    v19 = 1557;
    EtwLogTraceEvent(v7, &v13);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !v2 )
    goto LABEL_18;
  if ( *((_QWORD *)v6 + 7) )
  {
    memset_0(v14, 0, 0x36uLL);
    v12 = *((_QWORD *)v6 + 7);
    v18 = 0x20000;
    v17 = MobTabEventGuid;
    v13 = 56;
    v15 = 1;
    v16 = 1556;
    v19 = 1556;
    EtwLogTraceEvent(v12, &v13);
  }
  v2 = LicenseCheck();
  v8 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v8 )
  {
    memset_0(v14, 0, 0x36uLL);
    v13 = 56;
    v18 = 0x20000;
    v17 = MobTabEventGuid;
    v15 = 2;
    v16 = 1556;
    v19 = 1556;
    EtwLogTraceEvent(v8, &v13);
  }
  if ( v2 )
    v9 = HIDWORD(qword_180024948) | 0x80;
  else
LABEL_18:
    v9 = HIDWORD(qword_180024948) & 0xFFFFFF7F;
  v10 = qword_180024950;
  HIDWORD(qword_180024948) = v9;
  if ( (unsigned int)qword_180024950 > 0xFFFF )
    v10 = 0xFFFF;
  CTabTipProcessInfo::EnableDisableSettings((v10 << 8) | v9 & 0xCF);
  return v2;
}
