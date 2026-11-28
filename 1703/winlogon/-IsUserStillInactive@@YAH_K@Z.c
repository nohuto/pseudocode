/*
 * XREFs of ?IsUserStillInactive@@YAH_K@Z @ 0x140062658
 * Callers:
 *     UserPresenceWNFCallback @ 0x140063F80 (UserPresenceWNFCallback.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_I @ 0x140064550 (WPP_SF_I.c)
 *     WPP_SF_lIII @ 0x14006472C (WPP_SF_lIII.c)
 */

__int64 __fastcall IsUserStillInactive(ULONGLONG a1)
{
  unsigned int v2; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v4; // r14
  unsigned int LastError; // eax
  ULONGLONG v6; // rbp
  CSession *v7; // rcx
  tagLASTINPUTINFO plii; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  TickCount64 = GetTickCount64();
  plii = (tagLASTINPUTINFO)8LL;
  v4 = TickCount64;
  if ( GetLastInputInfo(&plii) )
  {
    v6 = v4 - plii.dwTime;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_lIII(*((_QWORD *)WPP_GLOBAL_Control + 2));
      v7 = WPP_GLOBAL_Control;
    }
    if ( v6 < a1 )
    {
      if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 5u )
        WPP_SF_I(*((_QWORD *)v7 + 2), 195LL);
      return 1;
    }
  }
  else
  {
    if ( (int)GetLastError() > 0 )
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    else
      LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        (__int64)&WPP_474125fba7553ef067c25f7e05cca507_Traceguids,
        LastError);
    }
  }
  return v2;
}
