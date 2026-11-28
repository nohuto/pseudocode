/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1803EF620
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800082D8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1800083EC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180008464 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803EF7A4 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, CRecycleBinManager **); // rdi
  struct IShellItem *v6[2]; // [rsp+28h] [rbp-E0h] BYREF
  const CHAR *v7[13]; // [rsp+38h] [rbp-D0h] BYREF
  CHAR pszDst[72]; // [rsp+A0h] [rbp-68h] BYREF
  CRecycleBinManager *v9[6]; // [rsp+E8h] [rbp-20h] BYREF

  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v6);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v7, v6[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, CRecycleBinManager **))*((_QWORD *)this + 4);
    SafeRelease<IUnknown>(v9);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v9);
    SHUnicodeToAnsi(*((PCWSTR *)this + 15), pszDst, 64);
    v7[2] = pszDst;
    NavTarget = CExecuteItem::Execute(v7);
    CExecuteItem::~CExecuteItem((LPVOID *)v7);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v6);
  return (unsigned int)NavTarget;
}
