/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180382D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180382EB0 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804CD5F8 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804CD66C (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1804CD6FC (-Execute@CExecuteItem@@QEAAJXZ.c)
 */

__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, ElementWrapper **); // rbx
  struct IShellItem *v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-D0h] BYREF
  CHAR *v8; // [rsp+40h] [rbp-C0h]
  CHAR pszDst[72]; // [rsp+98h] [rbp-68h] BYREF
  ElementWrapper *v10[6]; // [rsp+E0h] [rbp-20h] BYREF

  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v6);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v6);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v7, v6[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, ElementWrapper **))*((_QWORD *)this + 5);
    SafeRelease<IUnknown>(v10);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v10);
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v8 = pszDst;
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v7);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v6);
  return (unsigned int)NavTarget;
}
