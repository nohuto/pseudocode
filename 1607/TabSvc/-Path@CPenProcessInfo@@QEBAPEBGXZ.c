/*
 * XREFs of ?Path@CPenProcessInfo@@QEBAPEBGXZ @ 0x1800043CC
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x180003FB0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005624 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x180004460 (-_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000BD70 (_guard_dispatch_icall_nop.c)
 */

const unsigned __int16 *__fastcall CPenProcessInfo::Path(CPenProcessInfo *this)
{
  const unsigned __int16 *result; // rax
  unsigned __int64 v3; // rdi
  unsigned __int16 *v4; // rdx
  int (*v5)(CTabTipProcessInfo *__hidden, unsigned __int16 *, unsigned int); // rax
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
      v4 = (unsigned __int16 *)((char *)this + 20);
      v5 = *(int (**)(CTabTipProcessInfo *__hidden, unsigned __int16 *, unsigned int))(*(_QWORD *)this + 88LL);
      if ( v5 == CTabTipProcessInfo::_GetPath )
        Path = CTabTipProcessInfo::_GetPath(this, v4, 0x105u);
      else
        Path = ((__int64 (__fastcall *)(CPenProcessInfo *, unsigned __int16 *, __int64))v5)(this, v4, 261LL);
      *((_DWORD *)this + 4) = Path;
      return (const unsigned __int16 *)(v3 & -(__int64)(Path != 0));
    }
  }
  return result;
}
