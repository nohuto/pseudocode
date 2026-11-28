/*
 * XREFs of ?GetState@CExplorerCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803096B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x18030B380 (CreateDataObjectFromShellItemArray.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu::GetState(
        CExplorerCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx

  *a4 = 1;
  result = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, _QWORD, unsigned int *))(*(_QWORD *)(*((_QWORD *)this + 14) + 16LL)
                                                                                                + 24LL))(
             *((_QWORD *)this + 14) + 16LL,
             a2,
             a3,
             a4);
  if ( (int)result >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 11, 0LL);
    return CreateDataObjectFromShellItemArray(a2, v8, (char *)this + 88);
  }
  return result;
}
