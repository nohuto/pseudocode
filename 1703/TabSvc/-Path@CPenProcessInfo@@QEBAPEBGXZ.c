/*
 * XREFs of ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800065B4
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005494 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800061A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 * Callees:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180004650 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000BC10 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CPenProcessInfo::Path(CPenProcessInfo *this)
{
  const unsigned __int16 *result; // rax
  unsigned __int64 v3; // rdi
  WCHAR *v4; // rdx
  __int64 (__fastcall *v5)(CTabTipProcessInfo *, WCHAR *, unsigned int); // rax
  int Path; // eax

  result = 0LL;
  if ( *((_DWORD *)this + 4) )
  {
    v3 = (unsigned __int64)this + 20;
    if ( *((_WORD *)this + 10) )
    {
      return (const unsigned __int16 *)((char *)this + 20);
    }
    else
    {
      v4 = (WCHAR *)((char *)this + 20);
      v5 = *(__int64 (__fastcall **)(CTabTipProcessInfo *, WCHAR *, unsigned int))(*(_QWORD *)this + 88LL);
      if ( v5 == CTabTipProcessInfo::_GetPath )
        Path = CTabTipProcessInfo::_GetPath(this, v4, 0x105u);
      else
        Path = v5(this, v4, 261u);
      *((_DWORD *)this + 4) = Path;
      return (const unsigned __int16 *)(v3 & -(__int64)(Path != 0));
    }
  }
  return result;
}
