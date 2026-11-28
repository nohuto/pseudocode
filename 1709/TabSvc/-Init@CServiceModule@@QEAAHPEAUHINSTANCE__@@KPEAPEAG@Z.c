/*
 * XREFs of ?Init@CServiceModule@@QEAAHPEAUHINSTANCE__@@KPEAPEAG@Z @ 0x180009450
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000E2C0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18000FC3C (wcscmp_0.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sS @ 0x180021E80 (WPP_SF_sS.c)
 */

__int64 __fastcall CServiceModule::Init(CServiceModule *this, HINSTANCE a2, unsigned int a3, unsigned __int16 **a4)
{
  CServiceModule *v6; // rcx
  unsigned int v7; // esi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  CServiceModule *v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rdi

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      16LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Init");
    v6 = WPP_GLOBAL_Control;
  }
  v7 = 1;
  if ( v6 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)v6 + 2),
      17,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::Init",
      (__int64)L"TabletInputService");
  dword_18002FC10 = 16;
  hRecipient = 0LL;
  *(_OWORD *)&TokenHandle = 0LL;
  byte_18002FC40 = 0;
  qword_18002FC48 = 0LL;
  qword_18002FC50 = 0LL;
  qword_18002FC58 = 0LL;
  qword_18002FC20 = 0LL;
  dword_18002FC28 = 0;
  *(_OWORD *)&WaitHandle = 0LL;
  xmmword_18002FC70 = 0LL;
  qword_18002FC88 = 0LL;
  hEvent = 0LL;
  qword_18002FCA8 = 0LL;
  qword_18002FE20 = 0LL;
  qword_18002FE28 = 0LL;
  qword_18002FE30 = 0LL;
  qword_18002FE38 = 0LL;
  dword_18002FC14 = 1;
  unk_18002FC18 = 129LL;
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
  qword_18002FE20 = (__int64)v8;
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
  qword_18002FE28 = (__int64)v9;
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
  qword_18002FE30 = (__int64)v10;
  v11 = operator new(0x228uLL);
  if ( v11 )
  {
    v11[1] = 3LL;
    v11[68] = L"Ctfmon";
    *((_DWORD *)v11 + 4) = 1;
    *((_WORD *)v11 + 10) = 0;
    *v11 = &CCtfmonProcessInfo::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  v12 = WPP_GLOBAL_Control;
  v13 = &qword_18002FE20;
  qword_18002FE38 = (__int64)v11;
  v14 = 4LL;
  do
  {
    if ( !*v13 )
    {
      v7 = 0;
      if ( v12 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 4) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v12 + 2),
          18LL,
          &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
          "PENSERVICE_CServiceModule::Init");
        v12 = WPP_GLOBAL_Control;
      }
    }
    ++v13;
    --v14;
  }
  while ( v14 );
  InitializeSListHead(&ListHead);
  if ( a3 >= 2 && !wcscmp_0(a4[1], L"TriggerStarted") )
    LODWORD(qword_18002FC48) = 1;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Init");
  return v7;
}
