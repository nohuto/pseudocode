/*
 * XREFs of ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18017307C (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18019B8C0 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z @ 0x18014F058 (-_EnsureIconIndex@CFileExtension@@IEAAJHH_NGPEAH@Z.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x180174770 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetExtension@CFileExtension@@QEAAJPEBG@Z @ 0x18025C920 (-SetExtension@CFileExtension@@QEAAJPEBG@Z.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18045EE74 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 *     ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18047C200 (-FSNameExtension@CFileSysItemString@@QEAAPEBGXZ.c)
 */

__int64 __fastcall CFileSysItemString::ClassIconFlags(
        CFileSysItemString *this,
        unsigned __int8 a2,
        int *a3,
        unsigned int *a4)
{
  int v8; // r15d
  const unsigned __int16 *v9; // rax
  bool IsEdpProtected; // si
  struct IShellItem2 *v11; // rdx
  int v12; // esi
  int v13; // ebp
  const unsigned __int16 *v14; // rax
  EdpHelpers *v16; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = CFileSysItemString::ClassFlags(this);
  v9 = CFileSysItemString::FSNameExtension(this);
  CFileExtension::SetExtension(this, v9);
  IsEdpProtected = 0;
  if ( (*(_WORD *)(*((_QWORD *)this + 73) + 12LL) & 0x4000) != 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v16);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, EdpHelpers **))(*(_QWORD *)(*((_QWORD *)this + 72) + 248LL)
                                                                       + 24LL))(
           *((_QWORD *)this + 72) + 248LL,
           *((_QWORD *)this + 75),
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v16) >= 0 )
      IsEdpProtected = EdpHelpers::IsEdpProtected(v16, v11);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v16);
  }
  v12 = CFileExtension::_EnsureIconIndex(
          this,
          (a2 >> 5) & 1,
          (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0,
          IsEdpProtected,
          *(_WORD *)(*((_QWORD *)this + 73) + 12LL),
          a3);
  v13 = CFileSysItemString::ClassFlags(this);
  if ( v8 != v13 && !*((_WORD *)this + 12) )
  {
    v14 = CFileSysItemString::Class(this);
    _SetFileClassInt(v14, 0, v13);
  }
  if ( v12 >= 0 && a4 )
    *a4 = v13;
  return (unsigned int)v12;
}
