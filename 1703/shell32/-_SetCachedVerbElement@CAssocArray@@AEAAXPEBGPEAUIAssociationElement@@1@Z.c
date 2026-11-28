/*
 * XREFs of ?_SetCachedVerbElement@CAssocArray@@AEAAXPEBGPEAUIAssociationElement@@1@Z @ 0x1803C16DC
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x1803C1568 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAssocArray::_SetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *a2,
        struct IAssociationElement *a3,
        struct IAssociationElement *a4)
{
  _QWORD *v4; // rsi
  PWSTR v9; // rax

  v4 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    SafeRelease<IShellFolder3>((__int64 *)this + 6);
    SafeRelease<IShellFolder3>((__int64 *)this + 8);
    LocalFree(*((HLOCAL *)this + 7));
  }
  if ( a2 )
    v9 = StrDupW(a2);
  else
    v9 = 0LL;
  *((_QWORD *)this + 7) = v9;
  if ( v9 || !a2 )
  {
    *v4 = a3;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a3 + 8LL))(a3);
    *((_QWORD *)this + 8) = a4;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a4 + 8LL))(a4);
  }
}
