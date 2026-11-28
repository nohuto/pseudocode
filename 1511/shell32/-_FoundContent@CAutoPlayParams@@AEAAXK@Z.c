/*
 * XREFs of ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x1802A3C58
 * Callers:
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A1290 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802A4D08 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802A443C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 */

void __fastcall CAutoPlayParams::_FoundContent(CAutoPlayParams *this, unsigned int a2)
{
  int v4; // edx
  unsigned int v5; // edx
  int IsAutoplayAllowed; // eax
  __int64 *v7; // rdi
  bool v8; // zf
  __int64 v9; // rax

  v4 = *((_DWORD *)this + 4);
  if ( (v4 & a2) == 0 )
  {
    v5 = a2 | v4;
    *((_DWORD *)this + 4) = v5;
    IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, v5, 0x20000000u);
    v7 = (__int64 *)*((_QWORD *)this + 7);
    v8 = IsAutoplayAllowed == 0;
    v9 = *v7;
    if ( v8 )
      (*(void (__fastcall **)(__int64 *))(v9 + 80))(v7);
    else
      (*(void (__fastcall **)(__int64 *, _QWORD))(v9 + 88))(v7, a2);
  }
}
