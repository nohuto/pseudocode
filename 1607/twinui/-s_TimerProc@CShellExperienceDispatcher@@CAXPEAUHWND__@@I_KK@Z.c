/*
 * XREFs of ?s_TimerProc@CShellExperienceDispatcher@@CAXPEAUHWND__@@I_KK@Z @ 0x1804FCCB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7e4a7f7fc9bdae4b0b1744299a312972_::operator() @ 0x1804FBF64 (_lambda_7e4a7f7fc9bdae4b0b1744299a312972_--operator().c)
 */

void __fastcall CShellExperienceDispatcher::s_TimerProc(HWND a1, int a2, __int64 a3)
{
  unsigned int *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  v3[0] = (unsigned int *)&v4;
  v3[1] = (unsigned int *)&v5;
  lambda_7e4a7f7fc9bdae4b0b1744299a312972_::operator()(v3);
}
