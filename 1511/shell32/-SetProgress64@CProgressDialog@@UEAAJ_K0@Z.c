/*
 * XREFs of ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x180030580
 * Callers:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1800307CC (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K0@Z @ 0x180030FE0 (-UpdateProgress@CProgressDialog@@UEAAJ_K0@Z.c)
 *     ?SetProgress@CProgressDialog@@UEAAJKK@Z @ 0x180356210 (-SetProgress@CProgressDialog@@UEAAJKK@Z.c)
 * Callees:
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x180032920 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialog::SetProgress64(CProgressDialog *this, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 (__fastcall *v4)(CProgressTimer *__hidden, unsigned __int64, unsigned __int64); // rsi
  unsigned int v5; // eax
  unsigned int v6; // ebx

  v4 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64, unsigned __int64))(**((_QWORD **)this + 9)
                                                                                              + 24LL);
  if ( v4 == CProgressTimer::SetProgress )
    v5 = CProgressTimer::SetProgress(*((CProgressTimer **)this + 9), a2, a3);
  else
    v5 = v4(*((CProgressTimer **)this + 9), a2, a3);
  v6 = v5;
  if ( !v5 )
    PostMessageW(*((HWND *)this + 12), 0x8007u, 0LL, 0LL);
  return v6;
}
