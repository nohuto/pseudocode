/*
 * XREFs of ?IsRecommendedNew@CAssocHandler@@QEAAJ_N@Z @ 0x18024159C
 * Callers:
 *     ?IsRecommended@CAssocHandler@@UEAAJXZ @ 0x180241590 (-IsRecommended@CAssocHandler@@UEAAJXZ.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180244180 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CAssocHandler::IsRecommendedNew(CAssocHandler *this, char a2)
{
  int v2; // r8d
  BOOL v3; // ebx

  v2 = *((_DWORD *)this + 22);
  v3 = v2 <= 0;
  if ( v2 > 0 && a2 && (v2 == 1 || v2 == 2) )
  {
    v3 = v2 <= 0;
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**((_QWORD **)this + 10) + 48LL))(
           *((_QWORD *)this + 10),
           17760256LL,
           L"AllowSilentDefaultTakeOver") >= 0 )
      return 1;
  }
  return v3;
}
