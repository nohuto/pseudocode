/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ @ 0x180005304
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18000A940 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004700 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800188CC (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  unsigned int v1; // edi
  int v2; // ebx
  CServiceModule *v4; // rcx
  __int64 v5; // rdx

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      78LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  v1 = 0;
  v2 = 0;
  *(&WaitHandle + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*(&WaitHandle + 1) )
  {
    v2 = -2147467259;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_25;
    }
    v5 = 79LL;
    goto LABEL_24;
  }
  *((_QWORD *)&xmmword_180024970 + 1) = CreateEventW(0LL, 0, 0, 0LL);
  if ( !*((_QWORD *)&xmmword_180024970 + 1) )
  {
    v2 = -2147467259;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_25;
    }
    v5 = 80LL;
    goto LABEL_24;
  }
  qword_180024988 = (__int64)CreateEventW(0LL, 0, 0, 0LL);
  if ( !qword_180024988 )
  {
    v2 = -2147467259;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_25;
    }
    v5 = 81LL;
    goto LABEL_24;
  }
  hEvent = CreateEventW(0LL, 0, 0, 0LL);
  if ( !hEvent )
  {
    v2 = -2147467259;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_25;
    }
    v5 = 82LL;
LABEL_24:
    WPP_SF_s(
      *((_QWORD *)v4 + 2),
      v5,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_25:
    SH<void *,SH_HANDLE>::Reset(&WaitHandle + 1);
    SH<void *,SH_HANDLE>::Reset(&hEvent);
    SH<void *,SH_HANDLE>::Reset((void **)&qword_180024988);
    SH<void *,SH_HANDLE>::Reset((void **)&xmmword_180024970 + 1);
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      83LL,
      &WPP_f6e60ae3dd4430f421d80fde9483d6a2_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  LOBYTE(v1) = v2 == 0;
  return v1;
}
