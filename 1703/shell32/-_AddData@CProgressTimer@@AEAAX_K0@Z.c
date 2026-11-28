/*
 * XREFs of ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18035C664
 * Callers:
 *     ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x18035BF10 (-SetProgress@CProgressTimer@@UEAAJ_K0@Z.c)
 * Callees:
 *     Template_xx @ 0x180360C24 (Template_xx.c)
 */

void __fastcall CProgressTimer::_AddData(CProgressTimer *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r9d

  v3 = *((_DWORD *)this + 2014);
  if ( v3 < 0x1F4 )
    *((_DWORD *)this + 2014) = v3 + 1;
  v4 = (*((_DWORD *)this + 2015) + 1) % 0x1F4u;
  *((_DWORD *)this + 2015) = v4;
  *((_QWORD *)this + 2 * v4 + 7) = a2;
  *((_QWORD *)this + 2 * *((unsigned int *)this + 2015) + 8) = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_xx(this, &Shell32_CopyEngine_ProgressData, a3, a2);
}
