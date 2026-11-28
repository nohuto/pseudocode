/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180005CA0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000AAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000AE88 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18000BBEC (wcscmp_0.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180018970 (WPP_SF_sS.c)
 */

__int64 __fastcall CServiceModule::Init(CServiceModule *this, HINSTANCE a2, unsigned int a3, unsigned __int16 **a4)
{
  CServiceModule *v6; // rcx
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  CServiceModule *v11; // rcx
  __int64 *v12; // rbx
  __int64 v13; // rdi

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)v6 + 2),
      17,
      (unsigned int)&WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TabletInputService");
  dword_180023910 = 16;
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_180023940 = 0;
  qword_180023948 = 0LL;
  qword_180023950 = 0LL;
  qword_180023958 = 0LL;
  qword_180023920 = 0LL;
  dword_180023928 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_180023970 = 0LL;
  qword_180023988 = 0LL;
  hEvent = 0LL;
  qword_1800239A8 = 0LL;
  qword_180023B20 = 0LL;
  qword_180023B28 = 0LL;
  qword_180023B30 = 0LL;
  dword_180023914 = 1;
  unk_180023918 = 129LL;
  v8 = operator new(0x228uLL);
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[68] = L"TabTip";
    *((_DWORD *)v8 + 4) = 1;
    *((_WORD *)v8 + 10) = 0;
    *v8 = &CTabTipProcessInfo::`vftable';
  }
  else
  {
    v8 = 0LL;
  }
  qword_180023B20 = (__int64)v8;
  v9 = operator new(0x228uLL);
  if ( v9 )
  {
    v9[1] = 1LL;
    v9[68] = L"OobeTabtip";
    *((_DWORD *)v9 + 4) = 1;
    *((_WORD *)v9 + 10) = 0;
    *v9 = &COobeTabTipProcessInfo::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  qword_180023B28 = (__int64)v9;
  v10 = operator new(0x228uLL);
  if ( v10 )
  {
    v10[1] = 2LL;
    v10[68] = L"SystemTabtip";
    *((_DWORD *)v10 + 4) = 1;
    *((_WORD *)v10 + 10) = 0;
    *v10 = &CSystemTabTipProcessInfo::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
  v12 = &qword_180023B20;
  qword_180023B30 = (__int64)v10;
  v13 = 3LL;
  do
  {
    if ( !*v12 )
    {
      v7 = 0;
      if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 4) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v11 + 2),
          18LL,
          &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v11 = WPP_GLOBAL_Control;
      }
    }
    ++v12;
    --v13;
  }
  while ( v13 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 && !wcscmp_0(a4[1], L"TriggerStarted") )
    LODWORD(qword_180023948) = 1;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
