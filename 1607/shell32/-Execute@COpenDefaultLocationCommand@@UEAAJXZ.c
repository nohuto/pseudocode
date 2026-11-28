/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18017E3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18017DCF4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18017DDF0 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18017DE68 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18017E4DC (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, CPropertyValue **); // rbx
  struct IShellItem *v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  const CHAR *v7[13]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR pszDst[72]; // [rsp+98h] [rbp-68h] BYREF
  CPropertyValue *v9[6]; // [rsp+E0h] [rbp-20h] BYREF

  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v6);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v6);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v7, v6[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, CPropertyValue **))*((_QWORD *)this + 4);
    SafeRelease<IUnknown>(v9);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v9);
    SHUnicodeToAnsi(*((PCWSTR *)this + 15), pszDst, 64);
    v7[2] = pszDst;
    NavTarget = CExecuteItem::Execute(v7);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v6);
  return (unsigned int)NavTarget;
}
