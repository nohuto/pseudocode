/*
 * XREFs of ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180498A20
 * Callers:
 *     ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180498D20 (-s_FadeThreadProc@CFadeTask@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x180498B48 (-_DoPreFade@CFadeTask@@AEAAXXZ.c)
 *     ?_StopFade@CFadeTask@@AEAAXH@Z @ 0x180498C98 (-_StopFade@CFadeTask@@AEAAXH@Z.c)
 */

void __fastcall CFadeTask::_DoFade(HWND *this)
{
  HWND v2; // rcx
  LONGLONG v3; // rax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER v5; // [rsp+58h] [rbp-28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-20h] BYREF
  LARGE_INTEGER Frequency; // [rsp+68h] [rbp-18h] BYREF

  CFadeTask::_DoPreFade((CFadeTask *)this);
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  while ( 1 )
  {
    QueryPerformanceCounter(&v5);
    v5.QuadPart -= PerformanceCount.QuadPart;
    v3 = 1000 * v5.QuadPart / Frequency.QuadPart;
    if ( (unsigned int)v3 >= 0x15E )
      break;
    if ( (unsigned __int8)((70000 - 200 * (int)v3) / 0x15Eu) <= 1u )
      break;
    v2 = this[2];
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.SourceConstantAlpha = (70000 - 200 * (int)v3) / 0x15Eu;
    pblend.AlphaFormat = 0;
    if ( !UpdateLayeredWindow(v2, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u) )
      break;
    Sleep(0xAu);
  }
  SetWindowPos(this[2], (HWND)1, 0, 0, 0, 0, 0x93u);
  CFadeTask::_StopFade((CFadeTask *)this, 1);
}
