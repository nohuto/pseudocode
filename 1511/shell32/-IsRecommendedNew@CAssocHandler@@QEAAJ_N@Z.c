/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180038EA8
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x18028B060 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     ?QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z @ 0x18007FC50 (-QueryExists@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 (__fastcall *v5)(_QWORD, __int64, const WCHAR *); // rbp
  int Exists; // eax

  v2 = *((_DWORD *)this + 22);
  v3 = 0;
  if ( v2 > 0 )
  {
    if ( a2 && (unsigned int)(v2 - 1) <= 1 )
    {
      v5 = *(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL);
      if ( (char *)v5 == (char *)CAssocProgidElement::QueryExists )
        Exists = CAssocProgidElement::QueryExists(*((_QWORD *)this + 10), 17760256LL, L"AllowSilentDefaultTakeOver");
      else
        Exists = v5(*((_QWORD *)this + 10), 17760256LL, L"AllowSilentDefaultTakeOver");
      if ( Exists >= 0 )
        return 1;
    }
  }
  else
  {
    return 1;
  }
  return v3;
}
