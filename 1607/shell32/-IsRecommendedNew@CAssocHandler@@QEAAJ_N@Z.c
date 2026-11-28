/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x180021770
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180020E38 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x1802F0030 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = *((_DWORD *)this + 22);
  v3 = 0;
  if ( v2 > 0 )
  {
    if ( a2 && (unsigned int)(v2 - 1) <= 1 )
      return (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL))(
               *((_QWORD *)this + 10),
               17760256LL,
               L"AllowSilentDefaultTakeOver") >= 0;
  }
  else
  {
    return 1;
  }
  return v3;
}
