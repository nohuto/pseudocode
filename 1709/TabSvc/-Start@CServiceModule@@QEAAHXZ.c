/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ @ 0x1800089C0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000E2C0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  signed int v3; // ebx
  CServiceModule *v5; // rcx
  __int64 v6; // rdx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      78LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  *(&WaitHandle + 1) = CreateEventW(0LL, 0, 0, 0LL);
  v1 = (__int64)*(&WaitHandle + 1);
  v2 = 0;
  v3 = *(&WaitHandle + 1) == 0LL ? 0x80004005 : 0;
  if ( !*(&WaitHandle + 1)
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      79LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  }
  if ( !v1 )
    goto LABEL_32;
  *((_QWORD *)&xmmword_18002FC70 + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*((_QWORD *)&xmmword_18002FC70 + 1) )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_32;
    }
    v6 = 80LL;
    goto LABEL_31;
  }
  qword_18002FC88 = (__int64)CreateEventW(0LL, 0, 0, 0LL);
  if ( !qword_18002FC88 )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_32;
    }
    v6 = 81LL;
    goto LABEL_31;
  }
  hEvent = CreateEventW(0LL, 0, 0, 0LL);
  if ( !hEvent )
    v3 = -2147467259;
  if ( v3 < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_32;
    }
    v6 = 82LL;
LABEL_31:
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      v6,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_32:
    SH<void *,SH_HANDLE>::Reset(&WaitHandle + 1);
    SH<void *,SH_HANDLE>::Reset(&hEvent);
    SH<void *,SH_HANDLE>::Reset((void **)&qword_18002FC88);
    SH<void *,SH_HANDLE>::Reset((void **)&xmmword_18002FC70 + 1);
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      83LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  LOBYTE(v2) = v3 == 0;
  return v2;
}
