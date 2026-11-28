/*
 * XREFs of ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x1800FC9B0
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800FC7BC (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 */

__int64 __fastcall CCollapsingClient::Flush(
        __int64 (__fastcall ***this)(CCollapsingClient *__hidden this),
        unsigned int a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( (unsigned int)(*this)[7]((CCollapsingClient *)this) )
    a2 = 1;
  if ( a2 || *((_DWORD *)this + 17) < *((_DWORD *)this + 18) )
    v4 = CCollapsingClient::_FlushNow(this, a2);
  else
    CChangeNotify::SetFlush(this[6], 1LL);
  *((_DWORD *)this + 17) = 0;
  return v4;
}
