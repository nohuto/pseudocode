/*
 * XREFs of ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z @ 0x1802E8A98
 * Callers:
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E92BC (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x1802E9188 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 */

__int64 __fastcall CAutoplayDialog::_FixFinalContent(CAutoplayDialog *this, int a2)
{
  int v2; // r8d

  if ( (a2 & *((_DWORD *)this + 88)) != a2 )
  {
    v2 = a2 | *((_DWORD *)this + 88);
    *((_DWORD *)this + 88) = v2;
    if ( (((v2 & 0x10E00) - 1) & v2 & 0x10E00) != 0 )
      *((_DWORD *)this + 88) = v2 | 0x100;
    CAutoplayDialog::_OnNewContentType(this, *((_DWORD *)this + 88));
  }
  return 0LL;
}
