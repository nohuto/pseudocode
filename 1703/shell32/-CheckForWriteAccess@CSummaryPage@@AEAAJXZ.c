/*
 * XREFs of ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1802CFA84
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802D12DC (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802D20E0 (-s_ListViewSubclassProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801C3794 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSummaryPage::CheckForWriteAccess(CSummaryPage *this)
{
  int v1; // esi
  bool v3; // zf
  int ItemAt; // eax
  unsigned int v5; // ebx
  void *v7; // rbx
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    v3 = *((_DWORD *)this + 11) == 1;
    *((_BYTE *)this + 104) = 1;
    if ( v3 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      ItemAt = IShellItemArray_GetItemAt(
                 *((struct IShellItemArray **)this + 8),
                 0LL,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v8);
      v5 = ItemAt;
      if ( ItemAt < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x32D,
          (__int64)"shell\\shell32\\docprop.cpp",
          (const char *)(unsigned int)ItemAt);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        return v5;
      }
      v7 = v8;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
      LOBYTE(v1) = (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 64LL))(
                     v7,
                     2147483650LL,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v9) >= 0;
      *((_DWORD *)this + 24) = v1;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
  }
  return 0LL;
}
